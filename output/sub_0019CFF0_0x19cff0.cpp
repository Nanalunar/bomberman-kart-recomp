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

// Function: sub_0019CFF0
// Address: 0x19cff0 - 0x19d190
void sub_0019CFF0_0x19cff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019CFF0_0x19cff0");
#endif

    switch (ctx->pc) {
        case 0x19d01cu: goto label_19d01c;
        case 0x19d024u: goto label_19d024;
        case 0x19d044u: goto label_19d044;
        case 0x19d080u: goto label_19d080;
        case 0x19d090u: goto label_19d090;
        default: break;
    }

    ctx->pc = 0x19cff0u;

    // 0x19cff0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x19cff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x19cff4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x19cff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19cff8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x19cff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x19cffc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19cffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19d000: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19d000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19d004: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x19d004u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d008: 0x938482a0  lbu         $a0, -0x7D60($gp)
    ctx->pc = 0x19d008u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935200)));
    // 0x19d00c: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x19D00Cu;
    {
        const bool branch_taken_0x19d00c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x19D010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D00Cu;
        // 0x19d010: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d00c) {
            ctx->pc = 0x19D01Cu;
            goto label_19d01c;
        }
    }
    ctx->pc = 0x19D014u;
    // 0x19d014: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x19D014u;
    {
        const bool branch_taken_0x19d014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D014u;
        // 0x19d018: 0xa2200012  sb          $zero, 0x12($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 18), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d014) {
            ctx->pc = 0x19D174u;
            goto label_19d174;
        }
    }
    ctx->pc = 0x19D01Cu;
label_19d01c:
    // 0x19d01c: 0xc050f84  jal         func_143E10
    ctx->pc = 0x19D01Cu;
    SET_GPR_U32(ctx, 31, 0x19D024u);
    ctx->pc = 0x19D020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D01Cu;
    // 0x19d020: 0x3404ffff  ori         $a0, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x143E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E10u, 0x19D01Cu, 0x19D024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D024u;
label_19d024:
    // 0x19d024: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x19D024u;
    {
        const bool branch_taken_0x19d024 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19d024) {
            ctx->pc = 0x19D030u;
            goto label_19d030;
        }
    }
    ctx->pc = 0x19D02Cu;
    // 0x19d02c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x19d02cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19d030:
    // 0x19d030: 0x938382a0  lbu         $v1, -0x7D60($gp)
    ctx->pc = 0x19d030u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935200)));
    // 0x19d034: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x19D034u;
    {
        const bool branch_taken_0x19d034 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x19d034) {
            ctx->pc = 0x19D044u;
            goto label_19d044;
        }
    }
    ctx->pc = 0x19D03Cu;
    // 0x19d03c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x19D03Cu;
    {
        const bool branch_taken_0x19d03c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D03Cu;
        // 0x19d040: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d03c) {
            ctx->pc = 0x19D05Cu;
            goto label_19d05c;
        }
    }
    ctx->pc = 0x19D044u;
label_19d044:
    // 0x19d044: 0x96230010  lhu         $v1, 0x10($s1)
    ctx->pc = 0x19d044u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x19d048: 0x18600004  blez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x19D048u;
    {
        const bool branch_taken_0x19d048 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x19d048) {
            ctx->pc = 0x19D05Cu;
            goto label_19d05c;
        }
    }
    ctx->pc = 0x19D050u;
    // 0x19d050: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x19d050u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x19d054: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x19d054u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19d058: 0xa6230010  sh          $v1, 0x10($s1)
    ctx->pc = 0x19d058u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 3));
label_19d05c:
    // 0x19d05c: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x19D05Cu;
    {
        const bool branch_taken_0x19d05c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x19d05c) {
            ctx->pc = 0x19D090u;
            goto label_19d090;
        }
    }
    ctx->pc = 0x19D064u;
    // 0x19d064: 0x9624000c  lhu         $a0, 0xC($s1)
    ctx->pc = 0x19d064u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x19d068: 0x9623000e  lhu         $v1, 0xE($s1)
    ctx->pc = 0x19d068u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 14)));
    // 0x19d06c: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x19d06cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x19d070: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x19D070u;
    {
        const bool branch_taken_0x19d070 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D070u;
        // 0x19d074: 0x24830001  addiu       $v1, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d070) {
            ctx->pc = 0x19D080u;
            goto label_19d080;
        }
    }
    ctx->pc = 0x19D078u;
    // 0x19d078: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x19D078u;
    {
        const bool branch_taken_0x19d078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D078u;
        // 0x19d07c: 0xa623000c  sh          $v1, 0xC($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 12), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d078) {
            ctx->pc = 0x19D090u;
            goto label_19d090;
        }
    }
    ctx->pc = 0x19D080u;
label_19d080:
    // 0x19d080: 0xa2200012  sb          $zero, 0x12($s1)
    ctx->pc = 0x19d080u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 18), (uint8_t)GPR_U32(ctx, 0));
    // 0x19d084: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x19d084u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19d088: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x19D088u;
    {
        const bool branch_taken_0x19d088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D088u;
        // 0x19d08c: 0xa38382a0  sb          $v1, -0x7D60($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294935200), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d088) {
            ctx->pc = 0x19D174u;
            goto label_19d174;
        }
    }
    ctx->pc = 0x19D090u;
label_19d090:
    // 0x19d090: 0x9627000c  lhu         $a3, 0xC($s1)
    ctx->pc = 0x19d090u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x19d094: 0x2404fec0  addiu       $a0, $zero, -0x140
    ctx->pc = 0x19d094u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966976));
    // 0x19d098: 0x9625000e  lhu         $a1, 0xE($s1)
    ctx->pc = 0x19d098u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 14)));
    // 0x19d09c: 0x2403ff20  addiu       $v1, $zero, -0xE0
    ctx->pc = 0x19d09cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967072));
    // 0x19d0a0: 0x73100  sll         $a2, $a3, 4
    ctx->pc = 0x19d0a0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x19d0a4: 0xc73023  subu        $a2, $a2, $a3
    ctx->pc = 0x19d0a4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x19d0a8: 0x63180  sll         $a2, $a2, 6
    ctx->pc = 0x19d0a8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
    // 0x19d0ac: 0xc5001a  div         $zero, $a2, $a1
    ctx->pc = 0x19d0acu;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x19d0b0: 0x0  nop
    ctx->pc = 0x19d0b0u;
    // NOP
    // 0x19d0b4: 0x0  nop
    ctx->pc = 0x19d0b4u;
    // NOP
    // 0x19d0b8: 0x2812  mflo        $a1
    ctx->pc = 0x19d0b8u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x19d0bc: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x19d0bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x19d0c0: 0xa6240004  sh          $a0, 0x4($s1)
    ctx->pc = 0x19d0c0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x19d0c4: 0x9626000c  lhu         $a2, 0xC($s1)
    ctx->pc = 0x19d0c4u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x19d0c8: 0x9624000e  lhu         $a0, 0xE($s1)
    ctx->pc = 0x19d0c8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 14)));
    // 0x19d0cc: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x19d0ccu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x19d0d0: 0xa62823  subu        $a1, $a1, $a2
    ctx->pc = 0x19d0d0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x19d0d4: 0x529c0  sll         $a1, $a1, 7
    ctx->pc = 0x19d0d4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 7));
    // 0x19d0d8: 0x70a4001a  div1        $zero, $a1, $a0
    ctx->pc = 0x19d0d8u;
    { int32_t divisor = GPR_S32(ctx, 4); int32_t dividend = GPR_S32(ctx, 5); if (divisor != 0) {     if (divisor == -1 && dividend == INT32_MIN) {         ctx->lo1 = (uint64_t)(int64_t)INT32_MIN; ctx->hi1 = 0;     } else {         ctx->lo1 = (uint64_t)(int64_t)(dividend / divisor);         ctx->hi1 = (uint64_t)(int64_t)(dividend % divisor);     } } else {     ctx->lo1 = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi1 = (uint64_t)(int64_t)dividend; } }
    // 0x19d0dc: 0x0  nop
    ctx->pc = 0x19d0dcu;
    // NOP
    // 0x19d0e0: 0x0  nop
    ctx->pc = 0x19d0e0u;
    // NOP
    // 0x19d0e4: 0x70002012  mflo1       $a0
    ctx->pc = 0x19d0e4u;
    SET_GPR_U64(ctx, 4, ctx->lo1);
    // 0x19d0e8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x19d0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x19d0ec: 0xa6230006  sh          $v1, 0x6($s1)
    ctx->pc = 0x19d0ecu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x19d0f0: 0x9625000c  lhu         $a1, 0xC($s1)
    ctx->pc = 0x19d0f0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x19d0f4: 0x9623000e  lhu         $v1, 0xE($s1)
    ctx->pc = 0x19d0f4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 14)));
    // 0x19d0f8: 0x52100  sll         $a0, $a1, 4
    ctx->pc = 0x19d0f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x19d0fc: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x19d0fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x19d100: 0x421c0  sll         $a0, $a0, 7
    ctx->pc = 0x19d100u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 7));
    // 0x19d104: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x19d104u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x19d108: 0x0  nop
    ctx->pc = 0x19d108u;
    // NOP
    // 0x19d10c: 0x0  nop
    ctx->pc = 0x19d10cu;
    // NOP
    // 0x19d110: 0x1812  mflo        $v1
    ctx->pc = 0x19d110u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x19d114: 0x24630280  addiu       $v1, $v1, 0x280
    ctx->pc = 0x19d114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 640));
    // 0x19d118: 0xa6230008  sh          $v1, 0x8($s1)
    ctx->pc = 0x19d118u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x19d11c: 0x9625000c  lhu         $a1, 0xC($s1)
    ctx->pc = 0x19d11cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x19d120: 0x9623000e  lhu         $v1, 0xE($s1)
    ctx->pc = 0x19d120u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 14)));
    // 0x19d124: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x19d124u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x19d128: 0x852823  subu        $a1, $a0, $a1
    ctx->pc = 0x19d128u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x19d12c: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x19d12cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x19d130: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x19d130u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x19d134: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x19d134u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x19d138: 0x7083001a  div1        $zero, $a0, $v1
    ctx->pc = 0x19d138u;
    { int32_t divisor = GPR_S32(ctx, 3); int32_t dividend = GPR_S32(ctx, 4); if (divisor != 0) {     if (divisor == -1 && dividend == INT32_MIN) {         ctx->lo1 = (uint64_t)(int64_t)INT32_MIN; ctx->hi1 = 0;     } else {         ctx->lo1 = (uint64_t)(int64_t)(dividend / divisor);         ctx->hi1 = (uint64_t)(int64_t)(dividend % divisor);     } } else {     ctx->lo1 = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi1 = (uint64_t)(int64_t)dividend; } }
    // 0x19d13c: 0x0  nop
    ctx->pc = 0x19d13cu;
    // NOP
    // 0x19d140: 0x0  nop
    ctx->pc = 0x19d140u;
    // NOP
    // 0x19d144: 0x70001812  mflo1       $v1
    ctx->pc = 0x19d144u;
    SET_GPR_U64(ctx, 3, ctx->lo1);
    // 0x19d148: 0x246301c0  addiu       $v1, $v1, 0x1C0
    ctx->pc = 0x19d148u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 448));
    // 0x19d14c: 0xa623000a  sh          $v1, 0xA($s1)
    ctx->pc = 0x19d14cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x19d150: 0x9624000e  lhu         $a0, 0xE($s1)
    ctx->pc = 0x19d150u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 14)));
    // 0x19d154: 0x9623000c  lhu         $v1, 0xC($s1)
    ctx->pc = 0x19d154u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x19d158: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x19d158u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x19d15c: 0x319c0  sll         $v1, $v1, 7
    ctx->pc = 0x19d15cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 7));
    // 0x19d160: 0x64001a  div         $zero, $v1, $a0
    ctx->pc = 0x19d160u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x19d164: 0x0  nop
    ctx->pc = 0x19d164u;
    // NOP
    // 0x19d168: 0x0  nop
    ctx->pc = 0x19d168u;
    // NOP
    // 0x19d16c: 0x1812  mflo        $v1
    ctx->pc = 0x19d16cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x19d170: 0xa2230012  sb          $v1, 0x12($s1)
    ctx->pc = 0x19d170u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 18), (uint8_t)GPR_U32(ctx, 3));
label_19d174:
    // 0x19d174: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x19d174u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19d178: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19d178u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19d17c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19d17cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19d180: 0x3e00008  jr          $ra
    ctx->pc = 0x19D180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19D184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D180u;
        // 0x19d184: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D180u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19D188u;
    // 0x19d188: 0x0  nop
    ctx->pc = 0x19d188u;
    // NOP
    // 0x19d18c: 0x0  nop
    ctx->pc = 0x19d18cu;
    // NOP
    ctx->pc = 0x19d190u;
}
