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

// Function: sub_00194090
// Address: 0x194090 - 0x1941e0
void sub_00194090_0x194090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00194090_0x194090");
#endif

    switch (ctx->pc) {
        case 0x1940b4u: goto label_1940b4;
        case 0x1940e0u: goto label_1940e0;
        case 0x194148u: goto label_194148;
        default: break;
    }

    ctx->pc = 0x194090u;

    // 0x194090: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x194090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x194094: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x194094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x194098: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x194098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x19409c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19409cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1940a0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1940a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1940a4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1940a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1940a8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1940a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1940ac: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x1940ACu;
    {
        const bool branch_taken_0x1940ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1940B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1940ACu;
        // 0x1940b0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1940ac) {
            ctx->pc = 0x1941A8u;
            goto label_1941a8;
        }
    }
    ctx->pc = 0x1940B4u;
label_1940b4:
    // 0x1940b4: 0x86430006  lh          $v1, 0x6($s2)
    ctx->pc = 0x1940b4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x1940b8: 0x10600037  beqz        $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x1940B8u;
    {
        const bool branch_taken_0x1940b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1940b8) {
            ctx->pc = 0x194198u;
            goto label_194198;
        }
    }
    ctx->pc = 0x1940C0u;
    // 0x1940c0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1940c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1940c4: 0xa6430006  sh          $v1, 0x6($s2)
    ctx->pc = 0x1940c4u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x1940c8: 0x86430008  lh          $v1, 0x8($s2)
    ctx->pc = 0x1940c8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1940cc: 0x18600004  blez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1940CCu;
    {
        const bool branch_taken_0x1940cc = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x1940cc) {
            ctx->pc = 0x1940E0u;
            goto label_1940e0;
        }
    }
    ctx->pc = 0x1940D4u;
    // 0x1940d4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1940d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1940d8: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x1940D8u;
    {
        const bool branch_taken_0x1940d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1940DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1940D8u;
        // 0x1940dc: 0xa6430008  sh          $v1, 0x8($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 8), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1940d8) {
            ctx->pc = 0x194198u;
            goto label_194198;
        }
    }
    ctx->pc = 0x1940E0u;
label_1940e0:
    // 0x1940e0: 0x8644000a  lh          $a0, 0xA($s2)
    ctx->pc = 0x1940e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 10)));
    // 0x1940e4: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1940e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1940e8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1940e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1940ec: 0xa644000a  sh          $a0, 0xA($s2)
    ctx->pc = 0x1940ecu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x1940f0: 0x8644000a  lh          $a0, 0xA($s2)
    ctx->pc = 0x1940f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 10)));
    // 0x1940f4: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x1940f4u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1940f8: 0x0  nop
    ctx->pc = 0x1940f8u;
    // NOP
    // 0x1940fc: 0x0  nop
    ctx->pc = 0x1940fcu;
    // NOP
    // 0x194100: 0x1810  mfhi        $v1
    ctx->pc = 0x194100u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x194104: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x194104u;
    {
        const bool branch_taken_0x194104 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x194104) {
            ctx->pc = 0x19412Cu;
            goto label_19412c;
        }
    }
    ctx->pc = 0x19410Cu;
    // 0x19410c: 0x86440004  lh          $a0, 0x4($s2)
    ctx->pc = 0x19410cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x194110: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x194110u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x194114: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x194114u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x194118: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x194118u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x19411c: 0x0  nop
    ctx->pc = 0x19411cu;
    // NOP
    // 0x194120: 0x0  nop
    ctx->pc = 0x194120u;
    // NOP
    // 0x194124: 0x1810  mfhi        $v1
    ctx->pc = 0x194124u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x194128: 0xa6430004  sh          $v1, 0x4($s2)
    ctx->pc = 0x194128u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 4), (uint16_t)GPR_U32(ctx, 3));
label_19412c:
    // 0x19412c: 0x0  nop
    ctx->pc = 0x19412cu;
    // NOP
    // 0x194130: 0x8643000a  lh          $v1, 0xA($s2)
    ctx->pc = 0x194130u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 10)));
    // 0x194134: 0x2861000a  slti        $at, $v1, 0xA
    ctx->pc = 0x194134u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x194138: 0x14200017  bnez        $at, . + 4 + (0x17 << 2)
    ctx->pc = 0x194138u;
    {
        const bool branch_taken_0x194138 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x194138) {
            ctx->pc = 0x194198u;
            goto label_194198;
        }
    }
    ctx->pc = 0x194140u;
    // 0x194140: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x194140u;
    SET_GPR_U32(ctx, 31, 0x194148u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x194140u, 0x194148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194148u;
label_194148:
    // 0x194148: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x194148u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x19414c: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x19414cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x194150: 0x822821  addu        $a1, $a0, $v0
    ctx->pc = 0x194150u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x194154: 0x34640005  ori         $a0, $v1, 0x5
    ctx->pc = 0x194154u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
    // 0x194158: 0x53080  sll         $a2, $a1, 2
    ctx->pc = 0x194158u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x19415c: 0x860019  multu       $a0, $a2
    ctx->pc = 0x19415cu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 4) * (uint64_t)GPR_U32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x194160: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x194160u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x194164: 0x0  nop
    ctx->pc = 0x194164u;
    // NOP
    // 0x194168: 0x2810  mfhi        $a1
    ctx->pc = 0x194168u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x19416c: 0xc52023  subu        $a0, $a2, $a1
    ctx->pc = 0x19416cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x194170: 0x42042  srl         $a0, $a0, 1
    ctx->pc = 0x194170u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x194174: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x194174u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x194178: 0x42382  srl         $a0, $a0, 14
    ctx->pc = 0x194178u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 14));
    // 0x19417c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x19417cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x194180: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x194180u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x194184: 0x0  nop
    ctx->pc = 0x194184u;
    // NOP
    // 0x194188: 0x0  nop
    ctx->pc = 0x194188u;
    // NOP
    // 0x19418c: 0x1810  mfhi        $v1
    ctx->pc = 0x19418cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x194190: 0xa6430008  sh          $v1, 0x8($s2)
    ctx->pc = 0x194190u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x194194: 0xa640000a  sh          $zero, 0xA($s2)
    ctx->pc = 0x194194u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 10), (uint16_t)GPR_U32(ctx, 0));
label_194198:
    // 0x194198: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x194198u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x19419c: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x19419cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1941a0: 0x2652000c  addiu       $s2, $s2, 0xC
    ctx->pc = 0x1941a0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    // 0x1941a4: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1941a4u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_1941a8:
    // 0x1941a8: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x1941a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1941ac: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x1941acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1941b0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1941b0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1941b4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1941b4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1941b8: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x1941b8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1941bc: 0x1460ffbd  bnez        $v1, . + 4 + (-0x43 << 2)
    ctx->pc = 0x1941BCu;
    {
        const bool branch_taken_0x1941bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1941bc) {
            ctx->pc = 0x1940B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1940b4;
        }
    }
    ctx->pc = 0x1941C4u;
    // 0x1941c4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1941c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1941c8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1941c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1941cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1941ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1941d0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1941d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1941d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1941D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1941D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1941D4u;
        // 0x1941d8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1941D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1941DCu;
    // 0x1941dc: 0x0  nop
    ctx->pc = 0x1941dcu;
    // NOP
    ctx->pc = 0x1941e0u;
}
