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

// Function: sub_0012D0F0
// Address: 0x12d0f0 - 0x12d220
void sub_0012D0F0_0x12d0f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012D0F0_0x12d0f0");
#endif

    switch (ctx->pc) {
        case 0x12d10cu: goto label_12d10c;
        case 0x12d148u: goto label_12d148;
        case 0x12d160u: goto label_12d160;
        case 0x12d198u: goto label_12d198;
        case 0x12d1acu: goto label_12d1ac;
        default: break;
    }

    ctx->pc = 0x12d0f0u;

    // 0x12d0f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x12d0f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x12d0f4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x12d0f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x12d0f8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x12d0f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x12d0fc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12d0fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12d100: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12d100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12d104: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x12D104u;
    SET_GPR_U32(ctx, 31, 0x12D10Cu);
    ctx->pc = 0x12D108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D104u;
    // 0x12d108: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x12D104u, 0x12D10Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D10Cu;
label_12d10c:
    // 0x12d10c: 0x108840  sll         $s1, $s0, 1
    ctx->pc = 0x12d10cu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x12d110: 0x3404ea84  ori         $a0, $zero, 0xEA84
    ctx->pc = 0x12d110u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)60036);
    // 0x12d114: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x12d114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x12d118: 0x101900  sll         $v1, $s0, 4
    ctx->pc = 0x12d118u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x12d11c: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x12d11cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x12d120: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x12d120u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x12d124: 0x244229b1  addiu       $v0, $v0, 0x29B1
    ctx->pc = 0x12d124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10673));
    // 0x12d128: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12d128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12d12c: 0x84830000  lh          $v1, 0x0($a0)
    ctx->pc = 0x12d12cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x12d130: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x12d130u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x12d134: 0x438023  subu        $s0, $v0, $v1
    ctx->pc = 0x12d134u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12d138: 0x6010013  bgez        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x12D138u;
    {
        const bool branch_taken_0x12d138 = (GPR_S64(ctx, 16) >= 0);
        if (branch_taken_0x12d138) {
            ctx->pc = 0x12D188u;
            goto label_12d188;
        }
    }
    ctx->pc = 0x12D140u;
    // 0x12d140: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x12D140u;
    SET_GPR_U32(ctx, 31, 0x12D148u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x12D140u, 0x12D148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D148u;
label_12d148:
    // 0x12d148: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x12d148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x12d14c: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x12d14cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x12d150: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x12d150u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x12d154: 0x8422ea88  lh          $v0, -0x1578($at)
    ctx->pc = 0x12d154u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294961800)));
    // 0x12d158: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x12D158u;
    SET_GPR_U32(ctx, 31, 0x12D160u);
    ctx->pc = 0x12D15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D158u;
    // 0x12d15c: 0x29023  negu        $s2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x12D158u, 0x12D160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D160u;
label_12d160:
    // 0x12d160: 0x511821  addu        $v1, $v0, $s1
    ctx->pc = 0x12d160u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x12d164: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x12d164u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x12d168: 0x610821  addu        $at, $v1, $at
    ctx->pc = 0x12d168u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 1)));
    // 0x12d16c: 0x1011c0  sll         $v0, $s0, 7
    ctx->pc = 0x12d16cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 7));
    // 0x12d170: 0x8423ea84  lh          $v1, -0x157C($at)
    ctx->pc = 0x12d170u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294961796)));
    // 0x12d174: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x12d174u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x12d178: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x12d178u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x12d17c: 0x0  nop
    ctx->pc = 0x12d17cu;
    // NOP
    // 0x12d180: 0x0  nop
    ctx->pc = 0x12d180u;
    // NOP
    // 0x12d184: 0x8012  mflo        $s0
    ctx->pc = 0x12d184u;
    SET_GPR_U64(ctx, 16, ctx->lo);
label_12d188:
    // 0x12d188: 0x1a000014  blez        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x12D188u;
    {
        const bool branch_taken_0x12d188 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x12D18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D188u;
        // 0x12d18c: 0x2a01ff80  slti        $at, $s0, -0x80 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4294967168) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d188) {
            ctx->pc = 0x12D1DCu;
            goto label_12d1dc;
        }
    }
    ctx->pc = 0x12D190u;
    // 0x12d190: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x12D190u;
    SET_GPR_U32(ctx, 31, 0x12D198u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x12D190u, 0x12D198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D198u;
label_12d198:
    // 0x12d198: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x12d198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x12d19c: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x12d19cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x12d1a0: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x12d1a0u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x12d1a4: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x12D1A4u;
    SET_GPR_U32(ctx, 31, 0x12D1ACu);
    ctx->pc = 0x12D1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D1A4u;
    // 0x12d1a8: 0x8432ea8c  lh          $s2, -0x1574($at) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294961804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x12D1A4u, 0x12D1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D1ACu;
label_12d1ac:
    // 0x12d1ac: 0x511821  addu        $v1, $v0, $s1
    ctx->pc = 0x12d1acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x12d1b0: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x12d1b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x12d1b4: 0x610821  addu        $at, $v1, $at
    ctx->pc = 0x12d1b4u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 1)));
    // 0x12d1b8: 0x1011c0  sll         $v0, $s0, 7
    ctx->pc = 0x12d1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 7));
    // 0x12d1bc: 0x8423ea84  lh          $v1, -0x157C($at)
    ctx->pc = 0x12d1bcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294961796)));
    // 0x12d1c0: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x12d1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x12d1c4: 0x2431823  subu        $v1, $s2, $v1
    ctx->pc = 0x12d1c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x12d1c8: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x12d1c8u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x12d1cc: 0x0  nop
    ctx->pc = 0x12d1ccu;
    // NOP
    // 0x12d1d0: 0x0  nop
    ctx->pc = 0x12d1d0u;
    // NOP
    // 0x12d1d4: 0x8012  mflo        $s0
    ctx->pc = 0x12d1d4u;
    SET_GPR_U64(ctx, 16, ctx->lo);
    // 0x12d1d8: 0x2a01ff80  slti        $at, $s0, -0x80
    ctx->pc = 0x12d1d8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4294967168) ? 1 : 0);
label_12d1dc:
    // 0x12d1dc: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x12D1DCu;
    {
        const bool branch_taken_0x12d1dc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D1DCu;
        // 0x12d1e0: 0x2a010080  slti        $at, $s0, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)128) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d1dc) {
            ctx->pc = 0x12D1ECu;
            goto label_12d1ec;
        }
    }
    ctx->pc = 0x12D1E4u;
    // 0x12d1e4: 0x2410ff80  addiu       $s0, $zero, -0x80
    ctx->pc = 0x12d1e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x12d1e8: 0x2a010080  slti        $at, $s0, 0x80
    ctx->pc = 0x12d1e8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)128) ? 1 : 0);
label_12d1ec:
    // 0x12d1ec: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x12D1ECu;
    {
        const bool branch_taken_0x12d1ec = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x12D1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D1ECu;
        // 0x12d1f0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d1ec) {
            ctx->pc = 0x12D1FCu;
            goto label_12d1fc;
        }
    }
    ctx->pc = 0x12D1F4u;
    // 0x12d1f4: 0x2410007f  addiu       $s0, $zero, 0x7F
    ctx->pc = 0x12d1f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x12d1f8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x12d1f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_12d1fc:
    // 0x12d1fc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x12d1fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12d200: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x12d200u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12d204: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12d204u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12d208: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12d208u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12d20c: 0x3e00008  jr          $ra
    ctx->pc = 0x12D20Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12D210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D20Cu;
        // 0x12d210: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12D20Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12D214u;
    // 0x12d214: 0x0  nop
    ctx->pc = 0x12d214u;
    // NOP
    // 0x12d218: 0x0  nop
    ctx->pc = 0x12d218u;
    // NOP
    // 0x12d21c: 0x0  nop
    ctx->pc = 0x12d21cu;
    // NOP
    ctx->pc = 0x12d220u;
}
