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

// Function: sub_001A29E0
// Address: 0x1a29e0 - 0x1a3280
void sub_001A29E0_0x1a29e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A29E0_0x1a29e0");
#endif

    switch (ctx->pc) {
        case 0x1a2a1cu: goto label_1a2a1c;
        case 0x1a2a30u: goto label_1a2a30;
        case 0x1a2aa8u: goto label_1a2aa8;
        case 0x1a2b00u: goto label_1a2b00;
        case 0x1a2b58u: goto label_1a2b58;
        case 0x1a2b68u: goto label_1a2b68;
        case 0x1a2bc4u: goto label_1a2bc4;
        case 0x1a2c28u: goto label_1a2c28;
        case 0x1a2c3cu: goto label_1a2c3c;
        case 0x1a2c98u: goto label_1a2c98;
        case 0x1a2d00u: goto label_1a2d00;
        case 0x1a2d5cu: goto label_1a2d5c;
        case 0x1a2dc8u: goto label_1a2dc8;
        case 0x1a2e88u: goto label_1a2e88;
        case 0x1a2edcu: goto label_1a2edc;
        case 0x1a2f34u: goto label_1a2f34;
        case 0x1a2f84u: goto label_1a2f84;
        case 0x1a2ffcu: goto label_1a2ffc;
        case 0x1a30a8u: goto label_1a30a8;
        case 0x1a3100u: goto label_1a3100;
        case 0x1a3158u: goto label_1a3158;
        case 0x1a3174u: goto label_1a3174;
        default: break;
    }

    ctx->pc = 0x1a29e0u;

    // 0x1a29e0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1a29e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1a29e4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1a29e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1a29e8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1a29e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1a29ec: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1a29ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1a29f0: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x1a29f0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a29f4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1a29f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1a29f8: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1a29f8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a29fc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1a29fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1a2a00: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x1a2a00u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2a04: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a2a04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a2a08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a2a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a2a0c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a2a0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a2a10: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1a2a10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2a14: 0x10000206  b           . + 4 + (0x206 << 2)
    ctx->pc = 0x1A2A14u;
    {
        const bool branch_taken_0x1a2a14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2A14u;
        // 0x1a2a18: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2a14) {
            ctx->pc = 0x1A3230u;
            goto label_1a3230;
        }
    }
    ctx->pc = 0x1A2A1Cu;
label_1a2a1c:
    // 0x1a2a1c: 0x86c30010  lh          $v1, 0x10($s6)
    ctx->pc = 0x1a2a1cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 16)));
    // 0x1a2a20: 0x1460018c  bnez        $v1, . + 4 + (0x18C << 2)
    ctx->pc = 0x1A2A20u;
    {
        const bool branch_taken_0x1a2a20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a2a20) {
            ctx->pc = 0x1A3054u;
            goto label_1a3054;
        }
    }
    ctx->pc = 0x1A2A28u;
    // 0x1a2a28: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1A2A28u;
    SET_GPR_U32(ctx, 31, 0x1A2A30u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1A2A28u, 0x1A2A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2A30u;
label_1a2a30:
    // 0x1a2a30: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x1a2a30u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1a2a34: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x1a2a34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x1a2a38: 0x822823  subu        $a1, $a0, $v0
    ctx->pc = 0x1a2a38u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1a2a3c: 0x34640005  ori         $a0, $v1, 0x5
    ctx->pc = 0x1a2a3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
    // 0x1a2a40: 0x53080  sll         $a2, $a1, 2
    ctx->pc = 0x1a2a40u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1a2a44: 0x860019  multu       $a0, $a2
    ctx->pc = 0x1a2a44u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 4) * (uint64_t)GPR_U32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1a2a48: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x1a2a48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x1a2a4c: 0x0  nop
    ctx->pc = 0x1a2a4cu;
    // NOP
    // 0x1a2a50: 0x2810  mfhi        $a1
    ctx->pc = 0x1a2a50u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x1a2a54: 0xc52023  subu        $a0, $a2, $a1
    ctx->pc = 0x1a2a54u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x1a2a58: 0x42042  srl         $a0, $a0, 1
    ctx->pc = 0x1a2a58u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x1a2a5c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1a2a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1a2a60: 0x42382  srl         $a0, $a0, 14
    ctx->pc = 0x1a2a60u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 14));
    // 0x1a2a64: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1a2a64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1a2a68: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x1a2a68u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1a2a6c: 0x0  nop
    ctx->pc = 0x1a2a6cu;
    // NOP
    // 0x1a2a70: 0x0  nop
    ctx->pc = 0x1a2a70u;
    // NOP
    // 0x1a2a74: 0x1810  mfhi        $v1
    ctx->pc = 0x1a2a74u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1a2a78: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A2A78u;
    {
        const bool branch_taken_0x1a2a78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2A78u;
        // 0x1a2a7c: 0x111c3c  dsll32      $v1, $s1, 16 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2a78) {
            ctx->pc = 0x1A2A8Cu;
            goto label_1a2a8c;
        }
    }
    ctx->pc = 0x1A2A80u;
    // 0x1a2a80: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1a2a80u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1a2a84: 0x18600173  blez        $v1, . + 4 + (0x173 << 2)
    ctx->pc = 0x1A2A84u;
    {
        const bool branch_taken_0x1a2a84 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x1a2a84) {
            ctx->pc = 0x1A3054u;
            goto label_1a3054;
        }
    }
    ctx->pc = 0x1A2A8Cu;
label_1a2a8c:
    // 0x1a2a8c: 0x0  nop
    ctx->pc = 0x1a2a8cu;
    // NOP
    // 0x1a2a90: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x1a2a90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1a2a94: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1a2a94u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1a2a98: 0x14600063  bnez        $v1, . + 4 + (0x63 << 2)
    ctx->pc = 0x1A2A98u;
    {
        const bool branch_taken_0x1a2a98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a2a98) {
            ctx->pc = 0x1A2C28u;
            goto label_1a2c28;
        }
    }
    ctx->pc = 0x1A2AA0u;
    // 0x1a2aa0: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1A2AA0u;
    SET_GPR_U32(ctx, 31, 0x1A2AA8u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1A2AA0u, 0x1A2AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2AA8u;
label_1a2aa8:
    // 0x1a2aa8: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x1a2aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1a2aac: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x1a2aacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x1a2ab0: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x1a2ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1a2ab4: 0x34630005  ori         $v1, $v1, 0x5
    ctx->pc = 0x1a2ab4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
    // 0x1a2ab8: 0x22840  sll         $a1, $v0, 1
    ctx->pc = 0x1a2ab8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a2abc: 0x650019  multu       $v1, $a1
    ctx->pc = 0x1a2abcu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 3) * (uint64_t)GPR_U32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1a2ac0: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x1a2ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1a2ac4: 0x0  nop
    ctx->pc = 0x1a2ac4u;
    // NOP
    // 0x1a2ac8: 0x2010  mfhi        $a0
    ctx->pc = 0x1a2ac8u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x1a2acc: 0xa41823  subu        $v1, $a1, $a0
    ctx->pc = 0x1a2accu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1a2ad0: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x1a2ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x1a2ad4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1a2ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1a2ad8: 0x31b82  srl         $v1, $v1, 14
    ctx->pc = 0x1a2ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 14));
    // 0x1a2adc: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1a2adcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1a2ae0: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1a2ae0u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1a2ae4: 0x0  nop
    ctx->pc = 0x1a2ae4u;
    // NOP
    // 0x1a2ae8: 0x0  nop
    ctx->pc = 0x1a2ae8u;
    // NOP
    // 0x1a2aec: 0x1010  mfhi        $v0
    ctx->pc = 0x1a2aecu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1a2af0: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1A2AF0u;
    {
        const bool branch_taken_0x1a2af0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a2af0) {
            ctx->pc = 0x1A2B58u;
            goto label_1a2b58;
        }
    }
    ctx->pc = 0x1A2AF8u;
    // 0x1a2af8: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1A2AF8u;
    SET_GPR_U32(ctx, 31, 0x1A2B00u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1A2AF8u, 0x1A2B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2B00u;
label_1a2b00:
    // 0x1a2b00: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x1a2b00u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a2b04: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x1a2b04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x1a2b08: 0x822821  addu        $a1, $a0, $v0
    ctx->pc = 0x1a2b08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1a2b0c: 0x34620005  ori         $v0, $v1, 0x5
    ctx->pc = 0x1a2b0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
    // 0x1a2b10: 0x450019  multu       $v0, $a1
    ctx->pc = 0x1a2b10u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1a2b14: 0x0  nop
    ctx->pc = 0x1a2b14u;
    // NOP
    // 0x1a2b18: 0x0  nop
    ctx->pc = 0x1a2b18u;
    // NOP
    // 0x1a2b1c: 0x2010  mfhi        $a0
    ctx->pc = 0x1a2b1cu;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x1a2b20: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1a2b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1a2b24: 0xa41823  subu        $v1, $a1, $a0
    ctx->pc = 0x1a2b24u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1a2b28: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x1a2b28u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x1a2b2c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1a2b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1a2b30: 0x31b82  srl         $v1, $v1, 14
    ctx->pc = 0x1a2b30u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 14));
    // 0x1a2b34: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1a2b34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1a2b38: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1a2b38u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1a2b3c: 0x0  nop
    ctx->pc = 0x1a2b3cu;
    // NOP
    // 0x1a2b40: 0x0  nop
    ctx->pc = 0x1a2b40u;
    // NOP
    // 0x1a2b44: 0x1010  mfhi        $v0
    ctx->pc = 0x1a2b44u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1a2b48: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a2b48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a2b4c: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x1a2b4cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1a2b50: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1A2B50u;
    {
        const bool branch_taken_0x1a2b50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2B50u;
        // 0x1a2b54: 0x118c3f  dsra32      $s1, $s1, 16 (Delay Slot)
        SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2b50) {
            ctx->pc = 0x1A2B5Cu;
            goto label_1a2b5c;
        }
    }
    ctx->pc = 0x1A2B58u;
label_1a2b58:
    // 0x1a2b58: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1a2b58u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a2b5c:
    // 0x1a2b5c: 0x0  nop
    ctx->pc = 0x1a2b5cu;
    // NOP
    // 0x1a2b60: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1A2B60u;
    SET_GPR_U32(ctx, 31, 0x1A2B68u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1A2B60u, 0x1A2B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2B68u;
label_1a2b68:
    // 0x1a2b68: 0x23180  sll         $a2, $v0, 6
    ctx->pc = 0x1a2b68u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1a2b6c: 0x24030280  addiu       $v1, $zero, 0x280
    ctx->pc = 0x1a2b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
    // 0x1a2b70: 0x3c028001  lui         $v0, 0x8001
    ctx->pc = 0x1a2b70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32769 << 16));
    // 0x1a2b74: 0x62fc2  srl         $a1, $a2, 31
    ctx->pc = 0x1a2b74u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x1a2b78: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x1a2b78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x1a2b7c: 0x460018  mult        $zero, $v0, $a2
    ctx->pc = 0x1a2b7cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1a2b80: 0x0  nop
    ctx->pc = 0x1a2b80u;
    // NOP
    // 0x1a2b84: 0x0  nop
    ctx->pc = 0x1a2b84u;
    // NOP
    // 0x1a2b88: 0x2010  mfhi        $a0
    ctx->pc = 0x1a2b88u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x1a2b8c: 0x24020240  addiu       $v0, $zero, 0x240
    ctx->pc = 0x1a2b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 576));
    // 0x1a2b90: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x1a2b90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1a2b94: 0x42383  sra         $a0, $a0, 14
    ctx->pc = 0x1a2b94u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 14));
    // 0x1a2b98: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1a2b98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1a2b9c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1a2b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1a2ba0: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1a2ba0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1a2ba4: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1a2ba4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1a2ba8: 0x0  nop
    ctx->pc = 0x1a2ba8u;
    // NOP
    // 0x1a2bac: 0x0  nop
    ctx->pc = 0x1a2bacu;
    // NOP
    // 0x1a2bb0: 0x1010  mfhi        $v0
    ctx->pc = 0x1a2bb0u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1a2bb4: 0x2442fee0  addiu       $v0, $v0, -0x120
    ctx->pc = 0x1a2bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967008));
    // 0x1a2bb8: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x1a2bb8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1a2bbc: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1A2BBCu;
    SET_GPR_U32(ctx, 31, 0x1A2BC4u);
    ctx->pc = 0x1A2BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2BBCu;
    // 0x1a2bc0: 0x12943f  dsra32      $s2, $s2, 16 (Delay Slot)
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1A2BBCu, 0x1A2BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2BC4u;
label_1a2bc4:
    // 0x1a2bc4: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1a2bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1a2bc8: 0xa6d20000  sh          $s2, 0x0($s6)
    ctx->pc = 0x1a2bc8u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 0), (uint16_t)GPR_U32(ctx, 18));
    // 0x1a2bcc: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x1a2bccu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a2bd0: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x1a2bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x1a2bd4: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x1a2bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1a2bd8: 0x34420005  ori         $v0, $v0, 0x5
    ctx->pc = 0x1a2bd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x1a2bdc: 0x430019  multu       $v0, $v1
    ctx->pc = 0x1a2bdcu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1a2be0: 0x0  nop
    ctx->pc = 0x1a2be0u;
    // NOP
    // 0x1a2be4: 0x0  nop
    ctx->pc = 0x1a2be4u;
    // NOP
    // 0x1a2be8: 0x2010  mfhi        $a0
    ctx->pc = 0x1a2be8u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x1a2bec: 0x240200e0  addiu       $v0, $zero, 0xE0
    ctx->pc = 0x1a2becu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x1a2bf0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1a2bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1a2bf4: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x1a2bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x1a2bf8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1a2bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1a2bfc: 0x31b82  srl         $v1, $v1, 14
    ctx->pc = 0x1a2bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 14));
    // 0x1a2c00: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1a2c00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1a2c04: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1a2c04u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1a2c08: 0x0  nop
    ctx->pc = 0x1a2c08u;
    // NOP
    // 0x1a2c0c: 0x0  nop
    ctx->pc = 0x1a2c0cu;
    // NOP
    // 0x1a2c10: 0x1010  mfhi        $v0
    ctx->pc = 0x1a2c10u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1a2c14: 0x2442ff40  addiu       $v0, $v0, -0xC0
    ctx->pc = 0x1a2c14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967104));
    // 0x1a2c18: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x1a2c18u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1a2c1c: 0xa6c20002  sh          $v0, 0x2($s6)
    ctx->pc = 0x1a2c1cu;
    WRITE16(ADD32(GPR_U32(ctx, 22), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x1a2c20: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x1A2C20u;
    {
        const bool branch_taken_0x1a2c20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2C20u;
        // 0x1a2c24: 0x139c3f  dsra32      $s3, $s3, 16 (Delay Slot)
        SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2c20) {
            ctx->pc = 0x1A2DB4u;
            goto label_1a2db4;
        }
    }
    ctx->pc = 0x1A2C28u;
label_1a2c28:
    // 0x1a2c28: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a2c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a2c2c: 0x14620031  bne         $v1, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x1A2C2Cu;
    {
        const bool branch_taken_0x1a2c2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a2c2c) {
            ctx->pc = 0x1A2CF4u;
            goto label_1a2cf4;
        }
    }
    ctx->pc = 0x1A2C34u;
    // 0x1a2c34: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1A2C34u;
    SET_GPR_U32(ctx, 31, 0x1A2C3Cu);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1A2C34u, 0x1A2C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2C3Cu;
label_1a2c3c:
    // 0x1a2c3c: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x1a2c3cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1a2c40: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x1a2c40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x1a2c44: 0x34420005  ori         $v0, $v0, 0x5
    ctx->pc = 0x1a2c44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x1a2c48: 0x440019  multu       $v0, $a0
    ctx->pc = 0x1a2c48u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1a2c4c: 0x0  nop
    ctx->pc = 0x1a2c4cu;
    // NOP
    // 0x1a2c50: 0x0  nop
    ctx->pc = 0x1a2c50u;
    // NOP
    // 0x1a2c54: 0x1810  mfhi        $v1
    ctx->pc = 0x1a2c54u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1a2c58: 0x831023  subu        $v0, $a0, $v1
    ctx->pc = 0x1a2c58u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1a2c5c: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x1a2c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1a2c60: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a2c60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a2c64: 0x21382  srl         $v0, $v0, 14
    ctx->pc = 0x1a2c64u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 14));
    // 0x1a2c68: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1a2c68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a2c6c: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A2C6Cu;
    {
        const bool branch_taken_0x1a2c6c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1A2C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2C6Cu;
        // 0x1a2c70: 0x3043000f  andi        $v1, $v0, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2c6c) {
            ctx->pc = 0x1A2C80u;
            goto label_1a2c80;
        }
    }
    ctx->pc = 0x1A2C74u;
    // 0x1a2c74: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A2C74u;
    {
        const bool branch_taken_0x1a2c74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2C74u;
        // 0x1a2c78: 0x12143c  dsll32      $v0, $s2, 16 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2c74) {
            ctx->pc = 0x1A2C84u;
            goto label_1a2c84;
        }
    }
    ctx->pc = 0x1A2C7Cu;
    // 0x1a2c7c: 0x2463fff0  addiu       $v1, $v1, -0x10
    ctx->pc = 0x1a2c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967280));
label_1a2c80:
    // 0x1a2c80: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x1a2c80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
label_1a2c84:
    // 0x1a2c84: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1a2c84u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1a2c88: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x1a2c88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x1a2c8c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a2c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a2c90: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1A2C90u;
    SET_GPR_U32(ctx, 31, 0x1A2C98u);
    ctx->pc = 0x1A2C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2C90u;
    // 0x1a2c94: 0xa6c20000  sh          $v0, 0x0($s6) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 22), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1A2C90u, 0x1A2C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2C98u;
label_1a2c98:
    // 0x1a2c98: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x1a2c98u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1a2c9c: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x1a2c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x1a2ca0: 0x34420005  ori         $v0, $v0, 0x5
    ctx->pc = 0x1a2ca0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x1a2ca4: 0x440019  multu       $v0, $a0
    ctx->pc = 0x1a2ca4u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1a2ca8: 0x0  nop
    ctx->pc = 0x1a2ca8u;
    // NOP
    // 0x1a2cac: 0x0  nop
    ctx->pc = 0x1a2cacu;
    // NOP
    // 0x1a2cb0: 0x1810  mfhi        $v1
    ctx->pc = 0x1a2cb0u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1a2cb4: 0x831023  subu        $v0, $a0, $v1
    ctx->pc = 0x1a2cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1a2cb8: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x1a2cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1a2cbc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a2cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a2cc0: 0x21382  srl         $v0, $v0, 14
    ctx->pc = 0x1a2cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 14));
    // 0x1a2cc4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1a2cc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a2cc8: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A2CC8u;
    {
        const bool branch_taken_0x1a2cc8 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1A2CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2CC8u;
        // 0x1a2ccc: 0x3043000f  andi        $v1, $v0, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2cc8) {
            ctx->pc = 0x1A2CDCu;
            goto label_1a2cdc;
        }
    }
    ctx->pc = 0x1A2CD0u;
    // 0x1a2cd0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A2CD0u;
    {
        const bool branch_taken_0x1a2cd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2CD0u;
        // 0x1a2cd4: 0x13143c  dsll32      $v0, $s3, 16 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2cd0) {
            ctx->pc = 0x1A2CE0u;
            goto label_1a2ce0;
        }
    }
    ctx->pc = 0x1A2CD8u;
    // 0x1a2cd8: 0x2463fff0  addiu       $v1, $v1, -0x10
    ctx->pc = 0x1a2cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967280));
label_1a2cdc:
    // 0x1a2cdc: 0x13143c  dsll32      $v0, $s3, 16
    ctx->pc = 0x1a2cdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 16));
label_1a2ce0:
    // 0x1a2ce0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1a2ce0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1a2ce4: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x1a2ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x1a2ce8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1a2ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a2cec: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x1A2CECu;
    {
        const bool branch_taken_0x1a2cec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2CECu;
        // 0x1a2cf0: 0xa6c20002  sh          $v0, 0x2($s6) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 22), 2), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2cec) {
            ctx->pc = 0x1A2DB4u;
            goto label_1a2db4;
        }
    }
    ctx->pc = 0x1A2CF4u;
label_1a2cf4:
    // 0x1a2cf4: 0x0  nop
    ctx->pc = 0x1a2cf4u;
    // NOP
    // 0x1a2cf8: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1A2CF8u;
    SET_GPR_U32(ctx, 31, 0x1A2D00u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1A2CF8u, 0x1A2D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2D00u;
label_1a2d00:
    // 0x1a2d00: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x1a2d00u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1a2d04: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x1a2d04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x1a2d08: 0x34420005  ori         $v0, $v0, 0x5
    ctx->pc = 0x1a2d08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x1a2d0c: 0x440019  multu       $v0, $a0
    ctx->pc = 0x1a2d0cu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1a2d10: 0x0  nop
    ctx->pc = 0x1a2d10u;
    // NOP
    // 0x1a2d14: 0x0  nop
    ctx->pc = 0x1a2d14u;
    // NOP
    // 0x1a2d18: 0x1810  mfhi        $v1
    ctx->pc = 0x1a2d18u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1a2d1c: 0x831023  subu        $v0, $a0, $v1
    ctx->pc = 0x1a2d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1a2d20: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x1a2d20u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1a2d24: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a2d24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a2d28: 0x21382  srl         $v0, $v0, 14
    ctx->pc = 0x1a2d28u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 14));
    // 0x1a2d2c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1a2d2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a2d30: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A2D30u;
    {
        const bool branch_taken_0x1a2d30 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1A2D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2D30u;
        // 0x1a2d34: 0x3043000f  andi        $v1, $v0, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2d30) {
            ctx->pc = 0x1A2D44u;
            goto label_1a2d44;
        }
    }
    ctx->pc = 0x1A2D38u;
    // 0x1a2d38: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A2D38u;
    {
        const bool branch_taken_0x1a2d38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2D38u;
        // 0x1a2d3c: 0x12143c  dsll32      $v0, $s2, 16 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2d38) {
            ctx->pc = 0x1A2D48u;
            goto label_1a2d48;
        }
    }
    ctx->pc = 0x1A2D40u;
    // 0x1a2d40: 0x2463fff0  addiu       $v1, $v1, -0x10
    ctx->pc = 0x1a2d40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967280));
label_1a2d44:
    // 0x1a2d44: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x1a2d44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
label_1a2d48:
    // 0x1a2d48: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1a2d48u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1a2d4c: 0x2442fff0  addiu       $v0, $v0, -0x10
    ctx->pc = 0x1a2d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
    // 0x1a2d50: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1a2d50u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a2d54: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1A2D54u;
    SET_GPR_U32(ctx, 31, 0x1A2D5Cu);
    ctx->pc = 0x1A2D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2D54u;
    // 0x1a2d58: 0xa6c20000  sh          $v0, 0x0($s6) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 22), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1A2D54u, 0x1A2D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2D5Cu;
label_1a2d5c:
    // 0x1a2d5c: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x1a2d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1a2d60: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x1a2d60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x1a2d64: 0x34420005  ori         $v0, $v0, 0x5
    ctx->pc = 0x1a2d64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x1a2d68: 0x440019  multu       $v0, $a0
    ctx->pc = 0x1a2d68u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1a2d6c: 0x0  nop
    ctx->pc = 0x1a2d6cu;
    // NOP
    // 0x1a2d70: 0x0  nop
    ctx->pc = 0x1a2d70u;
    // NOP
    // 0x1a2d74: 0x1810  mfhi        $v1
    ctx->pc = 0x1a2d74u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1a2d78: 0x831023  subu        $v0, $a0, $v1
    ctx->pc = 0x1a2d78u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1a2d7c: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x1a2d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1a2d80: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a2d80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a2d84: 0x21382  srl         $v0, $v0, 14
    ctx->pc = 0x1a2d84u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 14));
    // 0x1a2d88: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1a2d88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a2d8c: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A2D8Cu;
    {
        const bool branch_taken_0x1a2d8c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1A2D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2D8Cu;
        // 0x1a2d90: 0x3043000f  andi        $v1, $v0, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2d8c) {
            ctx->pc = 0x1A2DA0u;
            goto label_1a2da0;
        }
    }
    ctx->pc = 0x1A2D94u;
    // 0x1a2d94: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A2D94u;
    {
        const bool branch_taken_0x1a2d94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2D94u;
        // 0x1a2d98: 0x13143c  dsll32      $v0, $s3, 16 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2d94) {
            ctx->pc = 0x1A2DA4u;
            goto label_1a2da4;
        }
    }
    ctx->pc = 0x1A2D9Cu;
    // 0x1a2d9c: 0x2463fff0  addiu       $v1, $v1, -0x10
    ctx->pc = 0x1a2d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967280));
label_1a2da0:
    // 0x1a2da0: 0x13143c  dsll32      $v0, $s3, 16
    ctx->pc = 0x1a2da0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 16));
label_1a2da4:
    // 0x1a2da4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1a2da4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1a2da8: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x1a2da8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x1a2dac: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1a2dacu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a2db0: 0xa6c20002  sh          $v0, 0x2($s6)
    ctx->pc = 0x1a2db0u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 2), (uint16_t)GPR_U32(ctx, 2));
label_1a2db4:
    // 0x1a2db4: 0x0  nop
    ctx->pc = 0x1a2db4u;
    // NOP
    // 0x1a2db8: 0x2622ffff  addiu       $v0, $s1, -0x1
    ctx->pc = 0x1a2db8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x1a2dbc: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x1a2dbcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1a2dc0: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1A2DC0u;
    SET_GPR_U32(ctx, 31, 0x1A2DC8u);
    ctx->pc = 0x1A2DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2DC0u;
    // 0x1a2dc4: 0x118c3f  dsra32      $s1, $s1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1A2DC0u, 0x1A2DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2DC8u;
label_1a2dc8:
    // 0x1a2dc8: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x1a2dc8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a2dcc: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x1a2dccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x1a2dd0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x1a2dd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1a2dd4: 0x42840  sll         $a1, $a0, 1
    ctx->pc = 0x1a2dd4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1a2dd8: 0x34620005  ori         $v0, $v1, 0x5
    ctx->pc = 0x1a2dd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
    // 0x1a2ddc: 0x450019  multu       $v0, $a1
    ctx->pc = 0x1a2ddcu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1a2de0: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1a2de0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1a2de4: 0x0  nop
    ctx->pc = 0x1a2de4u;
    // NOP
    // 0x1a2de8: 0x3010  mfhi        $a2
    ctx->pc = 0x1a2de8u;
    SET_GPR_U64(ctx, 6, ctx->hi);
    // 0x1a2dec: 0x3c026666  lui         $v0, 0x6666
    ctx->pc = 0x1a2decu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26214 << 16));
    // 0x1a2df0: 0x34436667  ori         $v1, $v0, 0x6667
    ctx->pc = 0x1a2df0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26215);
    // 0x1a2df4: 0x3c028888  lui         $v0, 0x8888
    ctx->pc = 0x1a2df4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34952 << 16));
    // 0x1a2df8: 0xa62823  subu        $a1, $a1, $a2
    ctx->pc = 0x1a2df8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x1a2dfc: 0x34428889  ori         $v0, $v0, 0x8889
    ctx->pc = 0x1a2dfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34953);
    // 0x1a2e00: 0x52842  srl         $a1, $a1, 1
    ctx->pc = 0x1a2e00u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x1a2e04: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x1a2e04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x1a2e08: 0x52b82  srl         $a1, $a1, 14
    ctx->pc = 0x1a2e08u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 14));
    // 0x1a2e0c: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x1a2e0cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1a2e10: 0xa4001a  div         $zero, $a1, $a0
    ctx->pc = 0x1a2e10u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1a2e14: 0x0  nop
    ctx->pc = 0x1a2e14u;
    // NOP
    // 0x1a2e18: 0x0  nop
    ctx->pc = 0x1a2e18u;
    // NOP
    // 0x1a2e1c: 0x2010  mfhi        $a0
    ctx->pc = 0x1a2e1cu;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x1a2e20: 0x2484000a  addiu       $a0, $a0, 0xA
    ctx->pc = 0x1a2e20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10));
    // 0x1a2e24: 0x42300  sll         $a0, $a0, 12
    ctx->pc = 0x1a2e24u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 12));
    // 0x1a2e28: 0x640018  mult        $zero, $v1, $a0
    ctx->pc = 0x1a2e28u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1a2e2c: 0x0  nop
    ctx->pc = 0x1a2e2cu;
    // NOP
    // 0x1a2e30: 0x0  nop
    ctx->pc = 0x1a2e30u;
    // NOP
    // 0x1a2e34: 0x1810  mfhi        $v1
    ctx->pc = 0x1a2e34u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1a2e38: 0x427c2  srl         $a0, $a0, 31
    ctx->pc = 0x1a2e38u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x1a2e3c: 0x31883  sra         $v1, $v1, 2
    ctx->pc = 0x1a2e3cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 2));
    // 0x1a2e40: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1a2e40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1a2e44: 0xa6c30010  sh          $v1, 0x10($s6)
    ctx->pc = 0x1a2e44u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x1a2e48: 0x86c40010  lh          $a0, 0x10($s6)
    ctx->pc = 0x1a2e48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 16)));
    // 0x1a2e4c: 0x440018  mult        $zero, $v0, $a0
    ctx->pc = 0x1a2e4cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1a2e50: 0x41fc2  srl         $v1, $a0, 31
    ctx->pc = 0x1a2e50u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x1a2e54: 0x0  nop
    ctx->pc = 0x1a2e54u;
    // NOP
    // 0x1a2e58: 0x1010  mfhi        $v0
    ctx->pc = 0x1a2e58u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1a2e5c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1a2e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1a2e60: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x1a2e60u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x1a2e64: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a2e64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a2e68: 0xa6c20012  sh          $v0, 0x12($s6)
    ctx->pc = 0x1a2e68u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 18), (uint16_t)GPR_U32(ctx, 2));
    // 0x1a2e6c: 0x86c20012  lh          $v0, 0x12($s6)
    ctx->pc = 0x1a2e6cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 18)));
    // 0x1a2e70: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A2E70u;
    {
        const bool branch_taken_0x1a2e70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a2e70) {
            ctx->pc = 0x1A2E80u;
            goto label_1a2e80;
        }
    }
    ctx->pc = 0x1A2E78u;
    // 0x1a2e78: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a2e78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a2e7c: 0xa6c20012  sh          $v0, 0x12($s6)
    ctx->pc = 0x1a2e7cu;
    WRITE16(ADD32(GPR_U32(ctx, 22), 18), (uint16_t)GPR_U32(ctx, 2));
label_1a2e80:
    // 0x1a2e80: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1A2E80u;
    SET_GPR_U32(ctx, 31, 0x1A2E88u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1A2E80u, 0x1A2E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2E88u;
label_1a2e88:
    // 0x1a2e88: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x1a2e88u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a2e8c: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x1a2e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x1a2e90: 0x34420005  ori         $v0, $v0, 0x5
    ctx->pc = 0x1a2e90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x1a2e94: 0x440019  multu       $v0, $a0
    ctx->pc = 0x1a2e94u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1a2e98: 0x0  nop
    ctx->pc = 0x1a2e98u;
    // NOP
    // 0x1a2e9c: 0x0  nop
    ctx->pc = 0x1a2e9cu;
    // NOP
    // 0x1a2ea0: 0x1810  mfhi        $v1
    ctx->pc = 0x1a2ea0u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1a2ea4: 0x831023  subu        $v0, $a0, $v1
    ctx->pc = 0x1a2ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1a2ea8: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x1a2ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1a2eac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a2eacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a2eb0: 0x21382  srl         $v0, $v0, 14
    ctx->pc = 0x1a2eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 14));
    // 0x1a2eb4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1a2eb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a2eb8: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A2EB8u;
    {
        const bool branch_taken_0x1a2eb8 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1A2EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2EB8u;
        // 0x1a2ebc: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2eb8) {
            ctx->pc = 0x1A2ECCu;
            goto label_1a2ecc;
        }
    }
    ctx->pc = 0x1A2EC0u;
    // 0x1a2ec0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1A2EC0u;
    {
        const bool branch_taken_0x1a2ec0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a2ec0) {
            ctx->pc = 0x1A2ECCu;
            goto label_1a2ecc;
        }
    }
    ctx->pc = 0x1A2EC8u;
    // 0x1a2ec8: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x1a2ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_1a2ecc:
    // 0x1a2ecc: 0xa6c20004  sh          $v0, 0x4($s6)
    ctx->pc = 0x1a2eccu;
    WRITE16(ADD32(GPR_U32(ctx, 22), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x1a2ed0: 0xa6c00006  sh          $zero, 0x6($s6)
    ctx->pc = 0x1a2ed0u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 6), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a2ed4: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1A2ED4u;
    SET_GPR_U32(ctx, 31, 0x1A2EDCu);
    ctx->pc = 0x1A2ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2ED4u;
    // 0x1a2ed8: 0xa6c00008  sh          $zero, 0x8($s6) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 22), 8), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1A2ED4u, 0x1A2EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2EDCu;
label_1a2edc:
    // 0x1a2edc: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x1a2edcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1a2ee0: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x1a2ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x1a2ee4: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x1a2ee4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1a2ee8: 0x34620005  ori         $v0, $v1, 0x5
    ctx->pc = 0x1a2ee8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
    // 0x1a2eec: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1a2eecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1a2ef0: 0x440019  multu       $v0, $a0
    ctx->pc = 0x1a2ef0u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1a2ef4: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x1a2ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1a2ef8: 0x0  nop
    ctx->pc = 0x1a2ef8u;
    // NOP
    // 0x1a2efc: 0x2810  mfhi        $a1
    ctx->pc = 0x1a2efcu;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x1a2f00: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1a2f00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1a2f04: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x1a2f04u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1a2f08: 0x42042  srl         $a0, $a0, 1
    ctx->pc = 0x1a2f08u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x1a2f0c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1a2f0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1a2f10: 0x42382  srl         $a0, $a0, 14
    ctx->pc = 0x1a2f10u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 14));
    // 0x1a2f14: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1a2f14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1a2f18: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x1a2f18u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1a2f1c: 0x0  nop
    ctx->pc = 0x1a2f1cu;
    // NOP
    // 0x1a2f20: 0x0  nop
    ctx->pc = 0x1a2f20u;
    // NOP
    // 0x1a2f24: 0x1810  mfhi        $v1
    ctx->pc = 0x1a2f24u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1a2f28: 0xa6c3000a  sh          $v1, 0xA($s6)
    ctx->pc = 0x1a2f28u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x1a2f2c: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1A2F2Cu;
    SET_GPR_U32(ctx, 31, 0x1A2F34u);
    ctx->pc = 0x1A2F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2F2Cu;
    // 0x1a2f30: 0xa6c2000c  sh          $v0, 0xC($s6) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 22), 12), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1A2F2Cu, 0x1A2F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2F34u;
label_1a2f34:
    // 0x1a2f34: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x1a2f34u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1a2f38: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x1a2f38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x1a2f3c: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x1a2f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1a2f40: 0x34630005  ori         $v1, $v1, 0x5
    ctx->pc = 0x1a2f40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
    // 0x1a2f44: 0x22840  sll         $a1, $v0, 1
    ctx->pc = 0x1a2f44u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a2f48: 0x650019  multu       $v1, $a1
    ctx->pc = 0x1a2f48u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 3) * (uint64_t)GPR_U32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1a2f4c: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x1a2f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1a2f50: 0x0  nop
    ctx->pc = 0x1a2f50u;
    // NOP
    // 0x1a2f54: 0x2010  mfhi        $a0
    ctx->pc = 0x1a2f54u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x1a2f58: 0xa41823  subu        $v1, $a1, $a0
    ctx->pc = 0x1a2f58u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1a2f5c: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x1a2f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x1a2f60: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1a2f60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1a2f64: 0x31b82  srl         $v1, $v1, 14
    ctx->pc = 0x1a2f64u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 14));
    // 0x1a2f68: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1a2f68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1a2f6c: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1a2f6cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1a2f70: 0x0  nop
    ctx->pc = 0x1a2f70u;
    // NOP
    // 0x1a2f74: 0x0  nop
    ctx->pc = 0x1a2f74u;
    // NOP
    // 0x1a2f78: 0x1010  mfhi        $v0
    ctx->pc = 0x1a2f78u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1a2f7c: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1A2F7Cu;
    SET_GPR_U32(ctx, 31, 0x1A2F84u);
    ctx->pc = 0x1A2F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2F7Cu;
    // 0x1a2f80: 0xa6c2000e  sh          $v0, 0xE($s6) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 22), 14), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1A2F7Cu, 0x1A2F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2F84u;
label_1a2f84:
    // 0x1a2f84: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x1a2f84u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1a2f88: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x1a2f88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x1a2f8c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x1a2f8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1a2f90: 0x34620005  ori         $v0, $v1, 0x5
    ctx->pc = 0x1a2f90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
    // 0x1a2f94: 0x440019  multu       $v0, $a0
    ctx->pc = 0x1a2f94u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1a2f98: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1a2f98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1a2f9c: 0x0  nop
    ctx->pc = 0x1a2f9cu;
    // NOP
    // 0x1a2fa0: 0x2810  mfhi        $a1
    ctx->pc = 0x1a2fa0u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x1a2fa4: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1a2fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1a2fa8: 0x24420b60  addiu       $v0, $v0, 0xB60
    ctx->pc = 0x1a2fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2912));
    // 0x1a2fac: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x1a2facu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1a2fb0: 0x42042  srl         $a0, $a0, 1
    ctx->pc = 0x1a2fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x1a2fb4: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1a2fb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1a2fb8: 0x42382  srl         $a0, $a0, 14
    ctx->pc = 0x1a2fb8u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 14));
    // 0x1a2fbc: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1a2fbcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1a2fc0: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x1a2fc0u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1a2fc4: 0x0  nop
    ctx->pc = 0x1a2fc4u;
    // NOP
    // 0x1a2fc8: 0x0  nop
    ctx->pc = 0x1a2fc8u;
    // NOP
    // 0x1a2fcc: 0x1810  mfhi        $v1
    ctx->pc = 0x1a2fccu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1a2fd0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1a2fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1a2fd4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1a2fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a2fd8: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x1a2fd8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a2fdc: 0xa2c20014  sb          $v0, 0x14($s6)
    ctx->pc = 0x1a2fdcu;
    WRITE8(ADD32(GPR_U32(ctx, 22), 20), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a2fe0: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x1a2fe0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x1a2fe4: 0xa2c20015  sb          $v0, 0x15($s6)
    ctx->pc = 0x1a2fe4u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 21), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a2fe8: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x1a2fe8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1a2fec: 0xa2c20016  sb          $v0, 0x16($s6)
    ctx->pc = 0x1a2fecu;
    WRITE8(ADD32(GPR_U32(ctx, 22), 22), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a2ff0: 0x90620003  lbu         $v0, 0x3($v1)
    ctx->pc = 0x1a2ff0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x1a2ff4: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1A2FF4u;
    SET_GPR_U32(ctx, 31, 0x1A2FFCu);
    ctx->pc = 0x1A2FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2FF4u;
    // 0x1a2ff8: 0xa2c20017  sb          $v0, 0x17($s6) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 22), 23), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1A2FF4u, 0x1A2FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2FFCu;
label_1a2ffc:
    // 0x1a2ffc: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x1a2ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x1a3000: 0x22840  sll         $a1, $v0, 1
    ctx->pc = 0x1a3000u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a3004: 0x34630005  ori         $v1, $v1, 0x5
    ctx->pc = 0x1a3004u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
    // 0x1a3008: 0x650019  multu       $v1, $a1
    ctx->pc = 0x1a3008u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 3) * (uint64_t)GPR_U32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1a300c: 0x0  nop
    ctx->pc = 0x1a300cu;
    // NOP
    // 0x1a3010: 0x0  nop
    ctx->pc = 0x1a3010u;
    // NOP
    // 0x1a3014: 0x2010  mfhi        $a0
    ctx->pc = 0x1a3014u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x1a3018: 0xa41823  subu        $v1, $a1, $a0
    ctx->pc = 0x1a3018u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1a301c: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x1a301cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x1a3020: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1a3020u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1a3024: 0x31b82  srl         $v1, $v1, 14
    ctx->pc = 0x1a3024u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 14));
    // 0x1a3028: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1a3028u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1a302c: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A302Cu;
    {
        const bool branch_taken_0x1a302c = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x1A3030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A302Cu;
        // 0x1a3030: 0x30830001  andi        $v1, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a302c) {
            ctx->pc = 0x1A3040u;
            goto label_1a3040;
        }
    }
    ctx->pc = 0x1A3034u;
    // 0x1a3034: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1A3034u;
    {
        const bool branch_taken_0x1a3034 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a3034) {
            ctx->pc = 0x1A3040u;
            goto label_1a3040;
        }
    }
    ctx->pc = 0x1A303Cu;
    // 0x1a303c: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x1a303cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_1a3040:
    // 0x1a3040: 0xa2c30018  sb          $v1, 0x18($s6)
    ctx->pc = 0x1a3040u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 24), (uint8_t)GPR_U32(ctx, 3));
    // 0x1a3044: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x1a3044u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1a3048: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1a3048u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1a304c: 0x1060007f  beqz        $v1, . + 4 + (0x7F << 2)
    ctx->pc = 0x1A304Cu;
    {
        const bool branch_taken_0x1a304c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a304c) {
            ctx->pc = 0x1A324Cu;
            goto label_1a324c;
        }
    }
    ctx->pc = 0x1A3054u;
label_1a3054:
    // 0x1a3054: 0x0  nop
    ctx->pc = 0x1a3054u;
    // NOP
    // 0x1a3058: 0x86c30010  lh          $v1, 0x10($s6)
    ctx->pc = 0x1a3058u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 16)));
    // 0x1a305c: 0x18600070  blez        $v1, . + 4 + (0x70 << 2)
    ctx->pc = 0x1A305Cu;
    {
        const bool branch_taken_0x1a305c = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x1a305c) {
            ctx->pc = 0x1A3220u;
            goto label_1a3220;
        }
    }
    ctx->pc = 0x1A3064u;
    // 0x1a3064: 0x86c3000e  lh          $v1, 0xE($s6)
    ctx->pc = 0x1a3064u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 14)));
    // 0x1a3068: 0x18600004  blez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A3068u;
    {
        const bool branch_taken_0x1a3068 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x1a3068) {
            ctx->pc = 0x1A307Cu;
            goto label_1a307c;
        }
    }
    ctx->pc = 0x1A3070u;
    // 0x1a3070: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1a3070u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1a3074: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x1A3074u;
    {
        const bool branch_taken_0x1a3074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3074u;
        // 0x1a3078: 0xa6c3000e  sh          $v1, 0xE($s6) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 22), 14), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3074) {
            ctx->pc = 0x1A3220u;
            goto label_1a3220;
        }
    }
    ctx->pc = 0x1A307Cu;
label_1a307c:
    // 0x1a307c: 0x0  nop
    ctx->pc = 0x1a307cu;
    // NOP
    // 0x1a3080: 0x86c3000a  lh          $v1, 0xA($s6)
    ctx->pc = 0x1a3080u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 10)));
    // 0x1a3084: 0x18600034  blez        $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x1A3084u;
    {
        const bool branch_taken_0x1a3084 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x1a3084) {
            ctx->pc = 0x1A3158u;
            goto label_1a3158;
        }
    }
    ctx->pc = 0x1A308Cu;
    // 0x1a308c: 0x86c30006  lh          $v1, 0x6($s6)
    ctx->pc = 0x1a308cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 6)));
    // 0x1a3090: 0x1460001b  bnez        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x1A3090u;
    {
        const bool branch_taken_0x1a3090 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a3090) {
            ctx->pc = 0x1A3100u;
            goto label_1a3100;
        }
    }
    ctx->pc = 0x1A3098u;
    // 0x1a3098: 0x12800019  beqz        $s4, . + 4 + (0x19 << 2)
    ctx->pc = 0x1A3098u;
    {
        const bool branch_taken_0x1a3098 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a3098) {
            ctx->pc = 0x1A3100u;
            goto label_1a3100;
        }
    }
    ctx->pc = 0x1A30A0u;
    // 0x1a30a0: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1A30A0u;
    SET_GPR_U32(ctx, 31, 0x1A30A8u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1A30A0u, 0x1A30A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A30A8u;
label_1a30a8:
    // 0x1a30a8: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x1a30a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1a30ac: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x1a30acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x1a30b0: 0x822823  subu        $a1, $a0, $v0
    ctx->pc = 0x1a30b0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1a30b4: 0x34640005  ori         $a0, $v1, 0x5
    ctx->pc = 0x1a30b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
    // 0x1a30b8: 0x53040  sll         $a2, $a1, 1
    ctx->pc = 0x1a30b8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1a30bc: 0x860019  multu       $a0, $a2
    ctx->pc = 0x1a30bcu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 4) * (uint64_t)GPR_U32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1a30c0: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x1a30c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1a30c4: 0x0  nop
    ctx->pc = 0x1a30c4u;
    // NOP
    // 0x1a30c8: 0x2810  mfhi        $a1
    ctx->pc = 0x1a30c8u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x1a30cc: 0xc52023  subu        $a0, $a2, $a1
    ctx->pc = 0x1a30ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x1a30d0: 0x42042  srl         $a0, $a0, 1
    ctx->pc = 0x1a30d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x1a30d4: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1a30d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1a30d8: 0x42382  srl         $a0, $a0, 14
    ctx->pc = 0x1a30d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 14));
    // 0x1a30dc: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1a30dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1a30e0: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x1a30e0u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1a30e4: 0x0  nop
    ctx->pc = 0x1a30e4u;
    // NOP
    // 0x1a30e8: 0x0  nop
    ctx->pc = 0x1a30e8u;
    // NOP
    // 0x1a30ec: 0x1810  mfhi        $v1
    ctx->pc = 0x1a30ecu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1a30f0: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A30F0u;
    {
        const bool branch_taken_0x1a30f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A30F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A30F0u;
        // 0x1a30f4: 0x24040046  addiu       $a0, $zero, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a30f0) {
            ctx->pc = 0x1A3100u;
            goto label_1a3100;
        }
    }
    ctx->pc = 0x1A30F8u;
    // 0x1a30f8: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1A30F8u;
    SET_GPR_U32(ctx, 31, 0x1A3100u);
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1A30F8u, 0x1A3100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3100u;
label_1a3100:
    // 0x1a3100: 0x86c4000a  lh          $a0, 0xA($s6)
    ctx->pc = 0x1a3100u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 10)));
    // 0x1a3104: 0x3c035555  lui         $v1, 0x5555
    ctx->pc = 0x1a3104u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21845 << 16));
    // 0x1a3108: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1a3108u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1a310c: 0x34635556  ori         $v1, $v1, 0x5556
    ctx->pc = 0x1a310cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21846);
    // 0x1a3110: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1a3110u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1a3114: 0xa6c4000a  sh          $a0, 0xA($s6)
    ctx->pc = 0x1a3114u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x1a3118: 0x86c4000a  lh          $a0, 0xA($s6)
    ctx->pc = 0x1a3118u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 10)));
    // 0x1a311c: 0x640018  mult        $zero, $v1, $a0
    ctx->pc = 0x1a311cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1a3120: 0x0  nop
    ctx->pc = 0x1a3120u;
    // NOP
    // 0x1a3124: 0x0  nop
    ctx->pc = 0x1a3124u;
    // NOP
    // 0x1a3128: 0x1810  mfhi        $v1
    ctx->pc = 0x1a3128u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1a312c: 0x427c2  srl         $a0, $a0, 31
    ctx->pc = 0x1a312cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x1a3130: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1a3130u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1a3134: 0x65001a  div         $zero, $v1, $a1
    ctx->pc = 0x1a3134u;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1a3138: 0x0  nop
    ctx->pc = 0x1a3138u;
    // NOP
    // 0x1a313c: 0x0  nop
    ctx->pc = 0x1a313cu;
    // NOP
    // 0x1a3140: 0x1810  mfhi        $v1
    ctx->pc = 0x1a3140u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1a3144: 0xa6c30006  sh          $v1, 0x6($s6)
    ctx->pc = 0x1a3144u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x1a3148: 0x86c30002  lh          $v1, 0x2($s6)
    ctx->pc = 0x1a3148u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 2)));
    // 0x1a314c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1a314cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1a3150: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x1A3150u;
    {
        const bool branch_taken_0x1a3150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3150u;
        // 0x1a3154: 0xa6c30002  sh          $v1, 0x2($s6) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 22), 2), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3150) {
            ctx->pc = 0x1A31C4u;
            goto label_1a31c4;
        }
    }
    ctx->pc = 0x1A3158u;
label_1a3158:
    // 0x1a3158: 0x86c30008  lh          $v1, 0x8($s6)
    ctx->pc = 0x1a3158u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 8)));
    // 0x1a315c: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A315Cu;
    {
        const bool branch_taken_0x1a315c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a315c) {
            ctx->pc = 0x1A3174u;
            goto label_1a3174;
        }
    }
    ctx->pc = 0x1A3164u;
    // 0x1a3164: 0x12800003  beqz        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A3164u;
    {
        const bool branch_taken_0x1a3164 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3164u;
        // 0x1a3168: 0x24040047  addiu       $a0, $zero, 0x47 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3164) {
            ctx->pc = 0x1A3174u;
            goto label_1a3174;
        }
    }
    ctx->pc = 0x1A316Cu;
    // 0x1a316c: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1A316Cu;
    SET_GPR_U32(ctx, 31, 0x1A3174u);
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1A316Cu, 0x1A3174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3174u;
label_1a3174:
    // 0x1a3174: 0x0  nop
    ctx->pc = 0x1a3174u;
    // NOP
    // 0x1a3178: 0x86c40008  lh          $a0, 0x8($s6)
    ctx->pc = 0x1a3178u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 8)));
    // 0x1a317c: 0x3c032aaa  lui         $v1, 0x2AAA
    ctx->pc = 0x1a317cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)10922 << 16));
    // 0x1a3180: 0x3463aaab  ori         $v1, $v1, 0xAAAB
    ctx->pc = 0x1a3180u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43691);
    // 0x1a3184: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1a3184u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1a3188: 0xa6c40008  sh          $a0, 0x8($s6)
    ctx->pc = 0x1a3188u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x1a318c: 0x86c40008  lh          $a0, 0x8($s6)
    ctx->pc = 0x1a318cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 8)));
    // 0x1a3190: 0x640018  mult        $zero, $v1, $a0
    ctx->pc = 0x1a3190u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1a3194: 0x0  nop
    ctx->pc = 0x1a3194u;
    // NOP
    // 0x1a3198: 0x0  nop
    ctx->pc = 0x1a3198u;
    // NOP
    // 0x1a319c: 0x1810  mfhi        $v1
    ctx->pc = 0x1a319cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1a31a0: 0x427c2  srl         $a0, $a0, 31
    ctx->pc = 0x1a31a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x1a31a4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1a31a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1a31a8: 0x24630002  addiu       $v1, $v1, 0x2
    ctx->pc = 0x1a31a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x1a31ac: 0xa6c30006  sh          $v1, 0x6($s6)
    ctx->pc = 0x1a31acu;
    WRITE16(ADD32(GPR_U32(ctx, 22), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x1a31b0: 0x86c30006  lh          $v1, 0x6($s6)
    ctx->pc = 0x1a31b0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 6)));
    // 0x1a31b4: 0x2861000d  slti        $at, $v1, 0xD
    ctx->pc = 0x1a31b4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x1a31b8: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1A31B8u;
    {
        const bool branch_taken_0x1a31b8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A31BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A31B8u;
        // 0x1a31bc: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a31b8) {
            ctx->pc = 0x1A31C4u;
            goto label_1a31c4;
        }
    }
    ctx->pc = 0x1A31C0u;
    // 0x1a31c0: 0xa6c30006  sh          $v1, 0x6($s6)
    ctx->pc = 0x1a31c0u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 6), (uint16_t)GPR_U32(ctx, 3));
label_1a31c4:
    // 0x1a31c4: 0x0  nop
    ctx->pc = 0x1a31c4u;
    // NOP
    // 0x1a31c8: 0x86c30006  lh          $v1, 0x6($s6)
    ctx->pc = 0x1a31c8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 6)));
    // 0x1a31cc: 0x28630009  slti        $v1, $v1, 0x9
    ctx->pc = 0x1a31ccu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x1a31d0: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A31D0u;
    {
        const bool branch_taken_0x1a31d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a31d0) {
            ctx->pc = 0x1A31E8u;
            goto label_1a31e8;
        }
    }
    ctx->pc = 0x1A31D8u;
    // 0x1a31d8: 0x86c40010  lh          $a0, 0x10($s6)
    ctx->pc = 0x1a31d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 16)));
    // 0x1a31dc: 0x86c30012  lh          $v1, 0x12($s6)
    ctx->pc = 0x1a31dcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 18)));
    // 0x1a31e0: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1a31e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1a31e4: 0xa6c30010  sh          $v1, 0x10($s6)
    ctx->pc = 0x1a31e4u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 16), (uint16_t)GPR_U32(ctx, 3));
label_1a31e8:
    // 0x1a31e8: 0x86c30008  lh          $v1, 0x8($s6)
    ctx->pc = 0x1a31e8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 8)));
    // 0x1a31ec: 0x28610037  slti        $at, $v1, 0x37
    ctx->pc = 0x1a31ecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)55) ? 1 : 0);
    // 0x1a31f0: 0x1420000b  bnez        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x1A31F0u;
    {
        const bool branch_taken_0x1a31f0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a31f0) {
            ctx->pc = 0x1A3220u;
            goto label_1a3220;
        }
    }
    ctx->pc = 0x1A31F8u;
    // 0x1a31f8: 0x92c30017  lbu         $v1, 0x17($s6)
    ctx->pc = 0x1a31f8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 23)));
    // 0x1a31fc: 0x28610009  slti        $at, $v1, 0x9
    ctx->pc = 0x1a31fcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x1a3200: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A3200u;
    {
        const bool branch_taken_0x1a3200 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a3200) {
            ctx->pc = 0x1A3214u;
            goto label_1a3214;
        }
    }
    ctx->pc = 0x1A3208u;
    // 0x1a3208: 0x2463fff8  addiu       $v1, $v1, -0x8
    ctx->pc = 0x1a3208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
    // 0x1a320c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1A320Cu;
    {
        const bool branch_taken_0x1a320c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A320Cu;
        // 0x1a3210: 0xa2c30017  sb          $v1, 0x17($s6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 22), 23), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a320c) {
            ctx->pc = 0x1A3220u;
            goto label_1a3220;
        }
    }
    ctx->pc = 0x1A3214u;
label_1a3214:
    // 0x1a3214: 0x0  nop
    ctx->pc = 0x1a3214u;
    // NOP
    // 0x1a3218: 0xa2c00017  sb          $zero, 0x17($s6)
    ctx->pc = 0x1a3218u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 23), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a321c: 0xa6c00010  sh          $zero, 0x10($s6)
    ctx->pc = 0x1a321cu;
    WRITE16(ADD32(GPR_U32(ctx, 22), 16), (uint16_t)GPR_U32(ctx, 0));
label_1a3220:
    // 0x1a3220: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1a3220u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1a3224: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x1a3224u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1a3228: 0x26d6001a  addiu       $s6, $s6, 0x1A
    ctx->pc = 0x1a3228u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 26));
    // 0x1a322c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1a322cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_1a3230:
    // 0x1a3230: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x1a3230u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1a3234: 0x151c3c  dsll32      $v1, $s5, 16
    ctx->pc = 0x1a3234u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) << (32 + 16));
    // 0x1a3238: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1a3238u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1a323c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1a323cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1a3240: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x1a3240u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1a3244: 0x1460fdf5  bnez        $v1, . + 4 + (-0x20B << 2)
    ctx->pc = 0x1A3244u;
    {
        const bool branch_taken_0x1a3244 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a3244) {
            ctx->pc = 0x1A2A1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a2a1c;
        }
    }
    ctx->pc = 0x1A324Cu;
label_1a324c:
    // 0x1a324c: 0x0  nop
    ctx->pc = 0x1a324cu;
    // NOP
    // 0x1a3250: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1a3250u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1a3254: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1a3254u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a3258: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1a3258u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a325c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1a325cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a3260: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1a3260u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a3264: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a3264u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a3268: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a3268u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a326c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a326cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a3270: 0x3e00008  jr          $ra
    ctx->pc = 0x1A3270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A3274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3270u;
        // 0x1a3274: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A3270u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A3278u;
    // 0x1a3278: 0x0  nop
    ctx->pc = 0x1a3278u;
    // NOP
    // 0x1a327c: 0x0  nop
    ctx->pc = 0x1a327cu;
    // NOP
    ctx->pc = 0x1a3280u;
}
