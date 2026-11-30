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

// Function: sub_00194830
// Address: 0x194830 - 0x194e20
void sub_00194830_0x194830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00194830_0x194830");
#endif

    switch (ctx->pc) {
        case 0x194864u: goto label_194864;
        case 0x194878u: goto label_194878;
        case 0x1948f0u: goto label_1948f0;
        case 0x194948u: goto label_194948;
        case 0x1949a0u: goto label_1949a0;
        case 0x1949b0u: goto label_1949b0;
        case 0x194a0cu: goto label_194a0c;
        case 0x194a70u: goto label_194a70;
        case 0x194a84u: goto label_194a84;
        case 0x194ae0u: goto label_194ae0;
        case 0x194b48u: goto label_194b48;
        case 0x194ba4u: goto label_194ba4;
        case 0x194c10u: goto label_194c10;
        case 0x194c94u: goto label_194c94;
        default: break;
    }

    ctx->pc = 0x194830u;

    // 0x194830: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x194830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x194834: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x194834u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x194838: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x194838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x19483c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x19483cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x194840: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x194840u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194844: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x194844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x194848: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x194848u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19484c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x19484cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x194850: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x194850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x194854: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x194854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x194858: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x194858u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19485c: 0x1000015e  b           . + 4 + (0x15E << 2)
    ctx->pc = 0x19485Cu;
    {
        const bool branch_taken_0x19485c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19485Cu;
        // 0x194860: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19485c) {
            ctx->pc = 0x194DD8u;
            goto label_194dd8;
        }
    }
    ctx->pc = 0x194864u;
label_194864:
    // 0x194864: 0x86a3000a  lh          $v1, 0xA($s5)
    ctx->pc = 0x194864u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 10)));
    // 0x194868: 0x14600122  bnez        $v1, . + 4 + (0x122 << 2)
    ctx->pc = 0x194868u;
    {
        const bool branch_taken_0x194868 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x194868) {
            ctx->pc = 0x194CF4u;
            goto label_194cf4;
        }
    }
    ctx->pc = 0x194870u;
    // 0x194870: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x194870u;
    SET_GPR_U32(ctx, 31, 0x194878u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x194870u, 0x194878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194878u;
label_194878:
    // 0x194878: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x194878u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x19487c: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x19487cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x194880: 0x822823  subu        $a1, $a0, $v0
    ctx->pc = 0x194880u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x194884: 0x34640005  ori         $a0, $v1, 0x5
    ctx->pc = 0x194884u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
    // 0x194888: 0x530c0  sll         $a2, $a1, 3
    ctx->pc = 0x194888u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x19488c: 0x860019  multu       $a0, $a2
    ctx->pc = 0x19488cu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 4) * (uint64_t)GPR_U32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x194890: 0x24030078  addiu       $v1, $zero, 0x78
    ctx->pc = 0x194890u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x194894: 0x0  nop
    ctx->pc = 0x194894u;
    // NOP
    // 0x194898: 0x2810  mfhi        $a1
    ctx->pc = 0x194898u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x19489c: 0xc52023  subu        $a0, $a2, $a1
    ctx->pc = 0x19489cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x1948a0: 0x42042  srl         $a0, $a0, 1
    ctx->pc = 0x1948a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x1948a4: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1948a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1948a8: 0x42382  srl         $a0, $a0, 14
    ctx->pc = 0x1948a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 14));
    // 0x1948ac: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1948acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1948b0: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x1948b0u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1948b4: 0x0  nop
    ctx->pc = 0x1948b4u;
    // NOP
    // 0x1948b8: 0x0  nop
    ctx->pc = 0x1948b8u;
    // NOP
    // 0x1948bc: 0x1810  mfhi        $v1
    ctx->pc = 0x1948bcu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1948c0: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1948C0u;
    {
        const bool branch_taken_0x1948c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1948C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1948C0u;
        // 0x1948c4: 0x111c3c  dsll32      $v1, $s1, 16 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1948c0) {
            ctx->pc = 0x1948D4u;
            goto label_1948d4;
        }
    }
    ctx->pc = 0x1948C8u;
    // 0x1948c8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1948c8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1948cc: 0x18600109  blez        $v1, . + 4 + (0x109 << 2)
    ctx->pc = 0x1948CCu;
    {
        const bool branch_taken_0x1948cc = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x1948cc) {
            ctx->pc = 0x194CF4u;
            goto label_194cf4;
        }
    }
    ctx->pc = 0x1948D4u;
label_1948d4:
    // 0x1948d4: 0x0  nop
    ctx->pc = 0x1948d4u;
    // NOP
    // 0x1948d8: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x1948d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1948dc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1948dcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1948e0: 0x14600063  bnez        $v1, . + 4 + (0x63 << 2)
    ctx->pc = 0x1948E0u;
    {
        const bool branch_taken_0x1948e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1948e0) {
            ctx->pc = 0x194A70u;
            goto label_194a70;
        }
    }
    ctx->pc = 0x1948E8u;
    // 0x1948e8: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1948E8u;
    SET_GPR_U32(ctx, 31, 0x1948F0u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1948E8u, 0x1948F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1948F0u;
label_1948f0:
    // 0x1948f0: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x1948f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1948f4: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x1948f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x1948f8: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x1948f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1948fc: 0x34630005  ori         $v1, $v1, 0x5
    ctx->pc = 0x1948fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
    // 0x194900: 0x22840  sll         $a1, $v0, 1
    ctx->pc = 0x194900u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x194904: 0x650019  multu       $v1, $a1
    ctx->pc = 0x194904u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 3) * (uint64_t)GPR_U32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x194908: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x194908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x19490c: 0x0  nop
    ctx->pc = 0x19490cu;
    // NOP
    // 0x194910: 0x2010  mfhi        $a0
    ctx->pc = 0x194910u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x194914: 0xa41823  subu        $v1, $a1, $a0
    ctx->pc = 0x194914u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x194918: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x194918u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x19491c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x19491cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x194920: 0x31b82  srl         $v1, $v1, 14
    ctx->pc = 0x194920u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 14));
    // 0x194924: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x194924u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x194928: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x194928u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x19492c: 0x0  nop
    ctx->pc = 0x19492cu;
    // NOP
    // 0x194930: 0x0  nop
    ctx->pc = 0x194930u;
    // NOP
    // 0x194934: 0x1010  mfhi        $v0
    ctx->pc = 0x194934u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x194938: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x194938u;
    {
        const bool branch_taken_0x194938 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x194938) {
            ctx->pc = 0x1949A0u;
            goto label_1949a0;
        }
    }
    ctx->pc = 0x194940u;
    // 0x194940: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x194940u;
    SET_GPR_U32(ctx, 31, 0x194948u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x194940u, 0x194948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194948u;
label_194948:
    // 0x194948: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x194948u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x19494c: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x19494cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x194950: 0x822821  addu        $a1, $a0, $v0
    ctx->pc = 0x194950u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x194954: 0x34620005  ori         $v0, $v1, 0x5
    ctx->pc = 0x194954u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
    // 0x194958: 0x450019  multu       $v0, $a1
    ctx->pc = 0x194958u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x19495c: 0x0  nop
    ctx->pc = 0x19495cu;
    // NOP
    // 0x194960: 0x0  nop
    ctx->pc = 0x194960u;
    // NOP
    // 0x194964: 0x2010  mfhi        $a0
    ctx->pc = 0x194964u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x194968: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x194968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x19496c: 0xa41823  subu        $v1, $a1, $a0
    ctx->pc = 0x19496cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x194970: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x194970u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x194974: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x194974u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x194978: 0x31b82  srl         $v1, $v1, 14
    ctx->pc = 0x194978u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 14));
    // 0x19497c: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x19497cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x194980: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x194980u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x194984: 0x0  nop
    ctx->pc = 0x194984u;
    // NOP
    // 0x194988: 0x0  nop
    ctx->pc = 0x194988u;
    // NOP
    // 0x19498c: 0x1010  mfhi        $v0
    ctx->pc = 0x19498cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x194990: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x194990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x194994: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x194994u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x194998: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x194998u;
    {
        const bool branch_taken_0x194998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19499Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194998u;
        // 0x19499c: 0x118c3f  dsra32      $s1, $s1, 16 (Delay Slot)
        SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194998) {
            ctx->pc = 0x1949A4u;
            goto label_1949a4;
        }
    }
    ctx->pc = 0x1949A0u;
label_1949a0:
    // 0x1949a0: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1949a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1949a4:
    // 0x1949a4: 0x0  nop
    ctx->pc = 0x1949a4u;
    // NOP
    // 0x1949a8: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1949A8u;
    SET_GPR_U32(ctx, 31, 0x1949B0u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1949A8u, 0x1949B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1949B0u;
label_1949b0:
    // 0x1949b0: 0x23180  sll         $a2, $v0, 6
    ctx->pc = 0x1949b0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1949b4: 0x24030280  addiu       $v1, $zero, 0x280
    ctx->pc = 0x1949b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
    // 0x1949b8: 0x3c028001  lui         $v0, 0x8001
    ctx->pc = 0x1949b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32769 << 16));
    // 0x1949bc: 0x62fc2  srl         $a1, $a2, 31
    ctx->pc = 0x1949bcu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x1949c0: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x1949c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x1949c4: 0x460018  mult        $zero, $v0, $a2
    ctx->pc = 0x1949c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1949c8: 0x0  nop
    ctx->pc = 0x1949c8u;
    // NOP
    // 0x1949cc: 0x0  nop
    ctx->pc = 0x1949ccu;
    // NOP
    // 0x1949d0: 0x2010  mfhi        $a0
    ctx->pc = 0x1949d0u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x1949d4: 0x24020240  addiu       $v0, $zero, 0x240
    ctx->pc = 0x1949d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 576));
    // 0x1949d8: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x1949d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1949dc: 0x42383  sra         $a0, $a0, 14
    ctx->pc = 0x1949dcu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 14));
    // 0x1949e0: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1949e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1949e4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1949e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1949e8: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1949e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1949ec: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1949ecu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1949f0: 0x0  nop
    ctx->pc = 0x1949f0u;
    // NOP
    // 0x1949f4: 0x0  nop
    ctx->pc = 0x1949f4u;
    // NOP
    // 0x1949f8: 0x1010  mfhi        $v0
    ctx->pc = 0x1949f8u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1949fc: 0x2442fee0  addiu       $v0, $v0, -0x120
    ctx->pc = 0x1949fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967008));
    // 0x194a00: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x194a00u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x194a04: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x194A04u;
    SET_GPR_U32(ctx, 31, 0x194A0Cu);
    ctx->pc = 0x194A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194A04u;
    // 0x194a08: 0x12943f  dsra32      $s2, $s2, 16 (Delay Slot)
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x194A04u, 0x194A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194A0Cu;
label_194a0c:
    // 0x194a0c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x194a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x194a10: 0xa6b20000  sh          $s2, 0x0($s5)
    ctx->pc = 0x194a10u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 0), (uint16_t)GPR_U32(ctx, 18));
    // 0x194a14: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x194a14u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x194a18: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x194a18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x194a1c: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x194a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x194a20: 0x34420005  ori         $v0, $v0, 0x5
    ctx->pc = 0x194a20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x194a24: 0x430019  multu       $v0, $v1
    ctx->pc = 0x194a24u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x194a28: 0x0  nop
    ctx->pc = 0x194a28u;
    // NOP
    // 0x194a2c: 0x0  nop
    ctx->pc = 0x194a2cu;
    // NOP
    // 0x194a30: 0x2010  mfhi        $a0
    ctx->pc = 0x194a30u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x194a34: 0x240200e0  addiu       $v0, $zero, 0xE0
    ctx->pc = 0x194a34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x194a38: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x194a38u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x194a3c: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x194a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x194a40: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x194a40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x194a44: 0x31b82  srl         $v1, $v1, 14
    ctx->pc = 0x194a44u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 14));
    // 0x194a48: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x194a48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x194a4c: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x194a4cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x194a50: 0x0  nop
    ctx->pc = 0x194a50u;
    // NOP
    // 0x194a54: 0x0  nop
    ctx->pc = 0x194a54u;
    // NOP
    // 0x194a58: 0x1010  mfhi        $v0
    ctx->pc = 0x194a58u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x194a5c: 0x2442ff40  addiu       $v0, $v0, -0xC0
    ctx->pc = 0x194a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967104));
    // 0x194a60: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x194a60u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x194a64: 0xa6a20002  sh          $v0, 0x2($s5)
    ctx->pc = 0x194a64u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x194a68: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x194A68u;
    {
        const bool branch_taken_0x194a68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194A68u;
        // 0x194a6c: 0x139c3f  dsra32      $s3, $s3, 16 (Delay Slot)
        SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194a68) {
            ctx->pc = 0x194BFCu;
            goto label_194bfc;
        }
    }
    ctx->pc = 0x194A70u;
label_194a70:
    // 0x194a70: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x194a70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x194a74: 0x14620031  bne         $v1, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x194A74u;
    {
        const bool branch_taken_0x194a74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x194a74) {
            ctx->pc = 0x194B3Cu;
            goto label_194b3c;
        }
    }
    ctx->pc = 0x194A7Cu;
    // 0x194a7c: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x194A7Cu;
    SET_GPR_U32(ctx, 31, 0x194A84u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x194A7Cu, 0x194A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194A84u;
label_194a84:
    // 0x194a84: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x194a84u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x194a88: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x194a88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x194a8c: 0x34420005  ori         $v0, $v0, 0x5
    ctx->pc = 0x194a8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x194a90: 0x440019  multu       $v0, $a0
    ctx->pc = 0x194a90u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x194a94: 0x0  nop
    ctx->pc = 0x194a94u;
    // NOP
    // 0x194a98: 0x0  nop
    ctx->pc = 0x194a98u;
    // NOP
    // 0x194a9c: 0x1810  mfhi        $v1
    ctx->pc = 0x194a9cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x194aa0: 0x831023  subu        $v0, $a0, $v1
    ctx->pc = 0x194aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x194aa4: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x194aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x194aa8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x194aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x194aac: 0x21382  srl         $v0, $v0, 14
    ctx->pc = 0x194aacu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 14));
    // 0x194ab0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x194ab0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x194ab4: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x194AB4u;
    {
        const bool branch_taken_0x194ab4 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x194AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194AB4u;
        // 0x194ab8: 0x3043000f  andi        $v1, $v0, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
        ctx->in_delay_slot = false;
        if (branch_taken_0x194ab4) {
            ctx->pc = 0x194AC8u;
            goto label_194ac8;
        }
    }
    ctx->pc = 0x194ABCu;
    // 0x194abc: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x194ABCu;
    {
        const bool branch_taken_0x194abc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x194AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194ABCu;
        // 0x194ac0: 0x12143c  dsll32      $v0, $s2, 16 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194abc) {
            ctx->pc = 0x194ACCu;
            goto label_194acc;
        }
    }
    ctx->pc = 0x194AC4u;
    // 0x194ac4: 0x2463fff0  addiu       $v1, $v1, -0x10
    ctx->pc = 0x194ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967280));
label_194ac8:
    // 0x194ac8: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x194ac8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
label_194acc:
    // 0x194acc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x194accu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x194ad0: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x194ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x194ad4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x194ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x194ad8: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x194AD8u;
    SET_GPR_U32(ctx, 31, 0x194AE0u);
    ctx->pc = 0x194ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194AD8u;
    // 0x194adc: 0xa6a20000  sh          $v0, 0x0($s5) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 21), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x194AD8u, 0x194AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194AE0u;
label_194ae0:
    // 0x194ae0: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x194ae0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x194ae4: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x194ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x194ae8: 0x34420005  ori         $v0, $v0, 0x5
    ctx->pc = 0x194ae8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x194aec: 0x440019  multu       $v0, $a0
    ctx->pc = 0x194aecu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x194af0: 0x0  nop
    ctx->pc = 0x194af0u;
    // NOP
    // 0x194af4: 0x0  nop
    ctx->pc = 0x194af4u;
    // NOP
    // 0x194af8: 0x1810  mfhi        $v1
    ctx->pc = 0x194af8u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x194afc: 0x831023  subu        $v0, $a0, $v1
    ctx->pc = 0x194afcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x194b00: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x194b00u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x194b04: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x194b04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x194b08: 0x21382  srl         $v0, $v0, 14
    ctx->pc = 0x194b08u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 14));
    // 0x194b0c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x194b0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x194b10: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x194B10u;
    {
        const bool branch_taken_0x194b10 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x194B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194B10u;
        // 0x194b14: 0x3043000f  andi        $v1, $v0, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
        ctx->in_delay_slot = false;
        if (branch_taken_0x194b10) {
            ctx->pc = 0x194B24u;
            goto label_194b24;
        }
    }
    ctx->pc = 0x194B18u;
    // 0x194b18: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x194B18u;
    {
        const bool branch_taken_0x194b18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x194B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194B18u;
        // 0x194b1c: 0x13143c  dsll32      $v0, $s3, 16 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194b18) {
            ctx->pc = 0x194B28u;
            goto label_194b28;
        }
    }
    ctx->pc = 0x194B20u;
    // 0x194b20: 0x2463fff0  addiu       $v1, $v1, -0x10
    ctx->pc = 0x194b20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967280));
label_194b24:
    // 0x194b24: 0x13143c  dsll32      $v0, $s3, 16
    ctx->pc = 0x194b24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 16));
label_194b28:
    // 0x194b28: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x194b28u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x194b2c: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x194b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x194b30: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x194b30u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x194b34: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x194B34u;
    {
        const bool branch_taken_0x194b34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194B34u;
        // 0x194b38: 0xa6a20002  sh          $v0, 0x2($s5) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 21), 2), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194b34) {
            ctx->pc = 0x194BFCu;
            goto label_194bfc;
        }
    }
    ctx->pc = 0x194B3Cu;
label_194b3c:
    // 0x194b3c: 0x0  nop
    ctx->pc = 0x194b3cu;
    // NOP
    // 0x194b40: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x194B40u;
    SET_GPR_U32(ctx, 31, 0x194B48u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x194B40u, 0x194B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194B48u;
label_194b48:
    // 0x194b48: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x194b48u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x194b4c: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x194b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x194b50: 0x34420005  ori         $v0, $v0, 0x5
    ctx->pc = 0x194b50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x194b54: 0x440019  multu       $v0, $a0
    ctx->pc = 0x194b54u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x194b58: 0x0  nop
    ctx->pc = 0x194b58u;
    // NOP
    // 0x194b5c: 0x0  nop
    ctx->pc = 0x194b5cu;
    // NOP
    // 0x194b60: 0x1810  mfhi        $v1
    ctx->pc = 0x194b60u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x194b64: 0x831023  subu        $v0, $a0, $v1
    ctx->pc = 0x194b64u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x194b68: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x194b68u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x194b6c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x194b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x194b70: 0x21382  srl         $v0, $v0, 14
    ctx->pc = 0x194b70u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 14));
    // 0x194b74: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x194b74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x194b78: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x194B78u;
    {
        const bool branch_taken_0x194b78 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x194B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194B78u;
        // 0x194b7c: 0x3043000f  andi        $v1, $v0, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
        ctx->in_delay_slot = false;
        if (branch_taken_0x194b78) {
            ctx->pc = 0x194B8Cu;
            goto label_194b8c;
        }
    }
    ctx->pc = 0x194B80u;
    // 0x194b80: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x194B80u;
    {
        const bool branch_taken_0x194b80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x194B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194B80u;
        // 0x194b84: 0x12143c  dsll32      $v0, $s2, 16 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194b80) {
            ctx->pc = 0x194B90u;
            goto label_194b90;
        }
    }
    ctx->pc = 0x194B88u;
    // 0x194b88: 0x2463fff0  addiu       $v1, $v1, -0x10
    ctx->pc = 0x194b88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967280));
label_194b8c:
    // 0x194b8c: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x194b8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
label_194b90:
    // 0x194b90: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x194b90u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x194b94: 0x2442fff0  addiu       $v0, $v0, -0x10
    ctx->pc = 0x194b94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
    // 0x194b98: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x194b98u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x194b9c: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x194B9Cu;
    SET_GPR_U32(ctx, 31, 0x194BA4u);
    ctx->pc = 0x194BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194B9Cu;
    // 0x194ba0: 0xa6a20000  sh          $v0, 0x0($s5) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 21), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x194B9Cu, 0x194BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194BA4u;
label_194ba4:
    // 0x194ba4: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x194ba4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x194ba8: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x194ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x194bac: 0x34420005  ori         $v0, $v0, 0x5
    ctx->pc = 0x194bacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x194bb0: 0x440019  multu       $v0, $a0
    ctx->pc = 0x194bb0u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x194bb4: 0x0  nop
    ctx->pc = 0x194bb4u;
    // NOP
    // 0x194bb8: 0x0  nop
    ctx->pc = 0x194bb8u;
    // NOP
    // 0x194bbc: 0x1810  mfhi        $v1
    ctx->pc = 0x194bbcu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x194bc0: 0x831023  subu        $v0, $a0, $v1
    ctx->pc = 0x194bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x194bc4: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x194bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x194bc8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x194bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x194bcc: 0x21382  srl         $v0, $v0, 14
    ctx->pc = 0x194bccu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 14));
    // 0x194bd0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x194bd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x194bd4: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x194BD4u;
    {
        const bool branch_taken_0x194bd4 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x194BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194BD4u;
        // 0x194bd8: 0x3043000f  andi        $v1, $v0, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
        ctx->in_delay_slot = false;
        if (branch_taken_0x194bd4) {
            ctx->pc = 0x194BE8u;
            goto label_194be8;
        }
    }
    ctx->pc = 0x194BDCu;
    // 0x194bdc: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x194BDCu;
    {
        const bool branch_taken_0x194bdc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x194BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194BDCu;
        // 0x194be0: 0x13143c  dsll32      $v0, $s3, 16 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194bdc) {
            ctx->pc = 0x194BECu;
            goto label_194bec;
        }
    }
    ctx->pc = 0x194BE4u;
    // 0x194be4: 0x2463fff0  addiu       $v1, $v1, -0x10
    ctx->pc = 0x194be4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967280));
label_194be8:
    // 0x194be8: 0x13143c  dsll32      $v0, $s3, 16
    ctx->pc = 0x194be8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 16));
label_194bec:
    // 0x194bec: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x194becu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x194bf0: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x194bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x194bf4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x194bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x194bf8: 0xa6a20002  sh          $v0, 0x2($s5)
    ctx->pc = 0x194bf8u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 2), (uint16_t)GPR_U32(ctx, 2));
label_194bfc:
    // 0x194bfc: 0x0  nop
    ctx->pc = 0x194bfcu;
    // NOP
    // 0x194c00: 0x2622ffff  addiu       $v0, $s1, -0x1
    ctx->pc = 0x194c00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x194c04: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x194c04u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x194c08: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x194C08u;
    SET_GPR_U32(ctx, 31, 0x194C10u);
    ctx->pc = 0x194C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194C08u;
    // 0x194c0c: 0x118c3f  dsra32      $s1, $s1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x194C08u, 0x194C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194C10u;
label_194c10:
    // 0x194c10: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x194c10u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x194c14: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x194c14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x194c18: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x194c18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x194c1c: 0x34620005  ori         $v0, $v1, 0x5
    ctx->pc = 0x194c1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
    // 0x194c20: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x194c20u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x194c24: 0x440019  multu       $v0, $a0
    ctx->pc = 0x194c24u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x194c28: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x194c28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x194c2c: 0x0  nop
    ctx->pc = 0x194c2cu;
    // NOP
    // 0x194c30: 0x2810  mfhi        $a1
    ctx->pc = 0x194c30u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x194c34: 0x3c026666  lui         $v0, 0x6666
    ctx->pc = 0x194c34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26214 << 16));
    // 0x194c38: 0x34426667  ori         $v0, $v0, 0x6667
    ctx->pc = 0x194c38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26215);
    // 0x194c3c: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x194c3cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x194c40: 0x42042  srl         $a0, $a0, 1
    ctx->pc = 0x194c40u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x194c44: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x194c44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x194c48: 0x42382  srl         $a0, $a0, 14
    ctx->pc = 0x194c48u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 14));
    // 0x194c4c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x194c4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x194c50: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x194c50u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x194c54: 0x0  nop
    ctx->pc = 0x194c54u;
    // NOP
    // 0x194c58: 0x0  nop
    ctx->pc = 0x194c58u;
    // NOP
    // 0x194c5c: 0x1810  mfhi        $v1
    ctx->pc = 0x194c5cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x194c60: 0x24630005  addiu       $v1, $v1, 0x5
    ctx->pc = 0x194c60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5));
    // 0x194c64: 0x31b00  sll         $v1, $v1, 12
    ctx->pc = 0x194c64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 12));
    // 0x194c68: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x194c68u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x194c6c: 0x0  nop
    ctx->pc = 0x194c6cu;
    // NOP
    // 0x194c70: 0x0  nop
    ctx->pc = 0x194c70u;
    // NOP
    // 0x194c74: 0x1010  mfhi        $v0
    ctx->pc = 0x194c74u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x194c78: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x194c78u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x194c7c: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x194c7cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x194c80: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x194c80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x194c84: 0xa6a2000a  sh          $v0, 0xA($s5)
    ctx->pc = 0x194c84u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 10), (uint16_t)GPR_U32(ctx, 2));
    // 0x194c88: 0xa6a00004  sh          $zero, 0x4($s5)
    ctx->pc = 0x194c88u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x194c8c: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x194C8Cu;
    SET_GPR_U32(ctx, 31, 0x194C94u);
    ctx->pc = 0x194C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194C8Cu;
    // 0x194c90: 0xa6a00006  sh          $zero, 0x6($s5) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 21), 6), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x194C8Cu, 0x194C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194C94u;
label_194c94:
    // 0x194c94: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x194c94u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x194c98: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x194c98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x194c9c: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x194c9cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x194ca0: 0x34630005  ori         $v1, $v1, 0x5
    ctx->pc = 0x194ca0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
    // 0x194ca4: 0x43040  sll         $a2, $a0, 1
    ctx->pc = 0x194ca4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x194ca8: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x194ca8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x194cac: 0x660019  multu       $v1, $a2
    ctx->pc = 0x194cacu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 3) * (uint64_t)GPR_U32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x194cb0: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x194cb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x194cb4: 0x0  nop
    ctx->pc = 0x194cb4u;
    // NOP
    // 0x194cb8: 0x3810  mfhi        $a3
    ctx->pc = 0x194cb8u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x194cbc: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x194cbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x194cc0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x194cc0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x194cc4: 0xc73023  subu        $a2, $a2, $a3
    ctx->pc = 0x194cc4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x194cc8: 0x63042  srl         $a2, $a2, 1
    ctx->pc = 0x194cc8u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
    // 0x194ccc: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x194cccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x194cd0: 0x63382  srl         $a2, $a2, 14
    ctx->pc = 0x194cd0u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 14));
    // 0x194cd4: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x194cd4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x194cd8: 0xc5001a  div         $zero, $a2, $a1
    ctx->pc = 0x194cd8u;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x194cdc: 0x0  nop
    ctx->pc = 0x194cdcu;
    // NOP
    // 0x194ce0: 0x0  nop
    ctx->pc = 0x194ce0u;
    // NOP
    // 0x194ce4: 0x2810  mfhi        $a1
    ctx->pc = 0x194ce4u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x194ce8: 0xa6a50008  sh          $a1, 0x8($s5)
    ctx->pc = 0x194ce8u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 8), (uint16_t)GPR_U32(ctx, 5));
    // 0x194cec: 0x10600041  beqz        $v1, . + 4 + (0x41 << 2)
    ctx->pc = 0x194CECu;
    {
        const bool branch_taken_0x194cec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x194CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194CECu;
        // 0x194cf0: 0xa2a4000c  sb          $a0, 0xC($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 12), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194cec) {
            ctx->pc = 0x194DF4u;
            goto label_194df4;
        }
    }
    ctx->pc = 0x194CF4u;
label_194cf4:
    // 0x194cf4: 0x0  nop
    ctx->pc = 0x194cf4u;
    // NOP
    // 0x194cf8: 0x86a3000a  lh          $v1, 0xA($s5)
    ctx->pc = 0x194cf8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 10)));
    // 0x194cfc: 0x18600032  blez        $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x194CFCu;
    {
        const bool branch_taken_0x194cfc = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x194cfc) {
            ctx->pc = 0x194DC8u;
            goto label_194dc8;
        }
    }
    ctx->pc = 0x194D04u;
    // 0x194d04: 0x86a30008  lh          $v1, 0x8($s5)
    ctx->pc = 0x194d04u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x194d08: 0x18600004  blez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x194D08u;
    {
        const bool branch_taken_0x194d08 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x194d08) {
            ctx->pc = 0x194D1Cu;
            goto label_194d1c;
        }
    }
    ctx->pc = 0x194D10u;
    // 0x194d10: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x194d10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x194d14: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x194D14u;
    {
        const bool branch_taken_0x194d14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194D14u;
        // 0x194d18: 0xa6a30008  sh          $v1, 0x8($s5) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 21), 8), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194d14) {
            ctx->pc = 0x194DC8u;
            goto label_194dc8;
        }
    }
    ctx->pc = 0x194D1Cu;
label_194d1c:
    // 0x194d1c: 0x0  nop
    ctx->pc = 0x194d1cu;
    // NOP
    // 0x194d20: 0x86a30006  lh          $v1, 0x6($s5)
    ctx->pc = 0x194d20u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 6)));
    // 0x194d24: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x194d24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x194d28: 0xa6a30006  sh          $v1, 0x6($s5)
    ctx->pc = 0x194d28u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x194d2c: 0x86a40006  lh          $a0, 0x6($s5)
    ctx->pc = 0x194d2cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 6)));
    // 0x194d30: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x194D30u;
    {
        const bool branch_taken_0x194d30 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x194D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194D30u;
        // 0x194d34: 0x418c3  sra         $v1, $a0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194d30) {
            ctx->pc = 0x194D40u;
            goto label_194d40;
        }
    }
    ctx->pc = 0x194D38u;
    // 0x194d38: 0x24830007  addiu       $v1, $a0, 0x7
    ctx->pc = 0x194d38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 7));
    // 0x194d3c: 0x318c3  sra         $v1, $v1, 3
    ctx->pc = 0x194d3cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 3));
label_194d40:
    // 0x194d40: 0xa6a30004  sh          $v1, 0x4($s5)
    ctx->pc = 0x194d40u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x194d44: 0x86a30004  lh          $v1, 0x4($s5)
    ctx->pc = 0x194d44u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x194d48: 0x28610004  slti        $at, $v1, 0x4
    ctx->pc = 0x194d48u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x194d4c: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x194D4Cu;
    {
        const bool branch_taken_0x194d4c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x194d4c) {
            ctx->pc = 0x194D5Cu;
            goto label_194d5c;
        }
    }
    ctx->pc = 0x194D54u;
    // 0x194d54: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x194d54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x194d58: 0xa6a30004  sh          $v1, 0x4($s5)
    ctx->pc = 0x194d58u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 4), (uint16_t)GPR_U32(ctx, 3));
label_194d5c:
    // 0x194d5c: 0x0  nop
    ctx->pc = 0x194d5cu;
    // NOP
    // 0x194d60: 0x86a30004  lh          $v1, 0x4($s5)
    ctx->pc = 0x194d60u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x194d64: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x194D64u;
    {
        const bool branch_taken_0x194d64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x194d64) {
            ctx->pc = 0x194D7Cu;
            goto label_194d7c;
        }
    }
    ctx->pc = 0x194D6Cu;
    // 0x194d6c: 0x86a30002  lh          $v1, 0x2($s5)
    ctx->pc = 0x194d6cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 2)));
    // 0x194d70: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x194d70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x194d74: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x194D74u;
    {
        const bool branch_taken_0x194d74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194D74u;
        // 0x194d78: 0xa6a30002  sh          $v1, 0x2($s5) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 21), 2), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194d74) {
            ctx->pc = 0x194D8Cu;
            goto label_194d8c;
        }
    }
    ctx->pc = 0x194D7Cu;
label_194d7c:
    // 0x194d7c: 0x0  nop
    ctx->pc = 0x194d7cu;
    // NOP
    // 0x194d80: 0x86a30002  lh          $v1, 0x2($s5)
    ctx->pc = 0x194d80u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 2)));
    // 0x194d84: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x194d84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x194d88: 0xa6a30002  sh          $v1, 0x2($s5)
    ctx->pc = 0x194d88u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 2), (uint16_t)GPR_U32(ctx, 3));
label_194d8c:
    // 0x194d8c: 0x0  nop
    ctx->pc = 0x194d8cu;
    // NOP
    // 0x194d90: 0x86a30006  lh          $v1, 0x6($s5)
    ctx->pc = 0x194d90u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 6)));
    // 0x194d94: 0x28610021  slti        $at, $v1, 0x21
    ctx->pc = 0x194d94u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x194d98: 0x1420000b  bnez        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x194D98u;
    {
        const bool branch_taken_0x194d98 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x194d98) {
            ctx->pc = 0x194DC8u;
            goto label_194dc8;
        }
    }
    ctx->pc = 0x194DA0u;
    // 0x194da0: 0x92a3000c  lbu         $v1, 0xC($s5)
    ctx->pc = 0x194da0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x194da4: 0x28610009  slti        $at, $v1, 0x9
    ctx->pc = 0x194da4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x194da8: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x194DA8u;
    {
        const bool branch_taken_0x194da8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x194da8) {
            ctx->pc = 0x194DBCu;
            goto label_194dbc;
        }
    }
    ctx->pc = 0x194DB0u;
    // 0x194db0: 0x2463fff8  addiu       $v1, $v1, -0x8
    ctx->pc = 0x194db0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
    // 0x194db4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x194DB4u;
    {
        const bool branch_taken_0x194db4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194DB4u;
        // 0x194db8: 0xa2a3000c  sb          $v1, 0xC($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 12), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194db4) {
            ctx->pc = 0x194DC8u;
            goto label_194dc8;
        }
    }
    ctx->pc = 0x194DBCu;
label_194dbc:
    // 0x194dbc: 0x0  nop
    ctx->pc = 0x194dbcu;
    // NOP
    // 0x194dc0: 0xa2a0000c  sb          $zero, 0xC($s5)
    ctx->pc = 0x194dc0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x194dc4: 0xa6a0000a  sh          $zero, 0xA($s5)
    ctx->pc = 0x194dc4u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 10), (uint16_t)GPR_U32(ctx, 0));
label_194dc8:
    // 0x194dc8: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x194dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x194dcc: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x194dccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x194dd0: 0x26b5000e  addiu       $s5, $s5, 0xE
    ctx->pc = 0x194dd0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 14));
    // 0x194dd4: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x194dd4u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_194dd8:
    // 0x194dd8: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x194dd8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x194ddc: 0x141c3c  dsll32      $v1, $s4, 16
    ctx->pc = 0x194ddcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) << (32 + 16));
    // 0x194de0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x194de0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x194de4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x194de4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x194de8: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x194de8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x194dec: 0x1460fe9d  bnez        $v1, . + 4 + (-0x163 << 2)
    ctx->pc = 0x194DECu;
    {
        const bool branch_taken_0x194dec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x194dec) {
            ctx->pc = 0x194864u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_194864;
        }
    }
    ctx->pc = 0x194DF4u;
label_194df4:
    // 0x194df4: 0x0  nop
    ctx->pc = 0x194df4u;
    // NOP
    // 0x194df8: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x194df8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x194dfc: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x194dfcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x194e00: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x194e00u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x194e04: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x194e04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x194e08: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x194e08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x194e0c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x194e0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x194e10: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x194e10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x194e14: 0x3e00008  jr          $ra
    ctx->pc = 0x194E14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x194E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194E14u;
        // 0x194e18: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x194E14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x194E1Cu;
    // 0x194e1c: 0x0  nop
    ctx->pc = 0x194e1cu;
    // NOP
    ctx->pc = 0x194e20u;
}
