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

// Function: sub_00194F30
// Address: 0x194f30 - 0x195730
void sub_00194F30_0x194f30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00194F30_0x194f30");
#endif

    switch (ctx->pc) {
        case 0x194f54u: goto label_194f54;
        case 0x194f68u: goto label_194f68;
        case 0x194fc0u: goto label_194fc0;
        case 0x195020u: goto label_195020;
        case 0x195098u: goto label_195098;
        case 0x1950a0u: goto label_1950a0;
        case 0x195150u: goto label_195150;
        case 0x195158u: goto label_195158;
        case 0x1951c0u: goto label_1951c0;
        case 0x195220u: goto label_195220;
        case 0x195238u: goto label_195238;
        case 0x1952a0u: goto label_1952a0;
        case 0x195300u: goto label_195300;
        case 0x195318u: goto label_195318;
        case 0x195380u: goto label_195380;
        case 0x1953e0u: goto label_1953e0;
        case 0x1953f8u: goto label_1953f8;
        case 0x195460u: goto label_195460;
        case 0x1954c0u: goto label_1954c0;
        case 0x1954d0u: goto label_1954d0;
        case 0x1955b4u: goto label_1955b4;
        case 0x19560cu: goto label_19560c;
        case 0x195678u: goto label_195678;
        default: break;
    }

    ctx->pc = 0x194f30u;

    // 0x194f30: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x194f30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x194f34: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x194f34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x194f38: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x194f38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x194f3c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x194f3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x194f40: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x194f40u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194f44: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x194f44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x194f48: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x194f48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194f4c: 0x100001e8  b           . + 4 + (0x1E8 << 2)
    ctx->pc = 0x194F4Cu;
    {
        const bool branch_taken_0x194f4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194F4Cu;
        // 0x194f50: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194f4c) {
            ctx->pc = 0x1956F0u;
            goto label_1956f0;
        }
    }
    ctx->pc = 0x194F54u;
label_194f54:
    // 0x194f54: 0x86430012  lh          $v1, 0x12($s2)
    ctx->pc = 0x194f54u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x194f58: 0x14600173  bnez        $v1, . + 4 + (0x173 << 2)
    ctx->pc = 0x194F58u;
    {
        const bool branch_taken_0x194f58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x194f58) {
            ctx->pc = 0x195528u;
            goto label_195528;
        }
    }
    ctx->pc = 0x194F60u;
    // 0x194f60: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x194F60u;
    SET_GPR_U32(ctx, 31, 0x194F68u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x194F60u, 0x194F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194F68u;
label_194f68:
    // 0x194f68: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x194f68u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x194f6c: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x194f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x194f70: 0x822823  subu        $a1, $a0, $v0
    ctx->pc = 0x194f70u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x194f74: 0x34640005  ori         $a0, $v1, 0x5
    ctx->pc = 0x194f74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
    // 0x194f78: 0x530c0  sll         $a2, $a1, 3
    ctx->pc = 0x194f78u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x194f7c: 0x860019  multu       $a0, $a2
    ctx->pc = 0x194f7cu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 4) * (uint64_t)GPR_U32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x194f80: 0x24030078  addiu       $v1, $zero, 0x78
    ctx->pc = 0x194f80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x194f84: 0x0  nop
    ctx->pc = 0x194f84u;
    // NOP
    // 0x194f88: 0x2810  mfhi        $a1
    ctx->pc = 0x194f88u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x194f8c: 0xc52023  subu        $a0, $a2, $a1
    ctx->pc = 0x194f8cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x194f90: 0x42042  srl         $a0, $a0, 1
    ctx->pc = 0x194f90u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x194f94: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x194f94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x194f98: 0x42382  srl         $a0, $a0, 14
    ctx->pc = 0x194f98u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 14));
    // 0x194f9c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x194f9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x194fa0: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x194fa0u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x194fa4: 0x0  nop
    ctx->pc = 0x194fa4u;
    // NOP
    // 0x194fa8: 0x0  nop
    ctx->pc = 0x194fa8u;
    // NOP
    // 0x194fac: 0x1810  mfhi        $v1
    ctx->pc = 0x194facu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x194fb0: 0x1460015d  bnez        $v1, . + 4 + (0x15D << 2)
    ctx->pc = 0x194FB0u;
    {
        const bool branch_taken_0x194fb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x194fb0) {
            ctx->pc = 0x195528u;
            goto label_195528;
        }
    }
    ctx->pc = 0x194FB8u;
    // 0x194fb8: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x194FB8u;
    SET_GPR_U32(ctx, 31, 0x194FC0u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x194FB8u, 0x194FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194FC0u;
label_194fc0:
    // 0x194fc0: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x194fc0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x194fc4: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x194fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x194fc8: 0x34420005  ori         $v0, $v0, 0x5
    ctx->pc = 0x194fc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x194fcc: 0x440019  multu       $v0, $a0
    ctx->pc = 0x194fccu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x194fd0: 0x0  nop
    ctx->pc = 0x194fd0u;
    // NOP
    // 0x194fd4: 0x0  nop
    ctx->pc = 0x194fd4u;
    // NOP
    // 0x194fd8: 0x1810  mfhi        $v1
    ctx->pc = 0x194fd8u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x194fdc: 0x831023  subu        $v0, $a0, $v1
    ctx->pc = 0x194fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x194fe0: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x194fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x194fe4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x194fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x194fe8: 0x21382  srl         $v0, $v0, 14
    ctx->pc = 0x194fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 14));
    // 0x194fec: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x194fecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x194ff0: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x194FF0u;
    {
        const bool branch_taken_0x194ff0 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x194FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194FF0u;
        // 0x194ff4: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x194ff0) {
            ctx->pc = 0x195004u;
            goto label_195004;
        }
    }
    ctx->pc = 0x194FF8u;
    // 0x194ff8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x194FF8u;
    {
        const bool branch_taken_0x194ff8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x194ff8) {
            ctx->pc = 0x195004u;
            goto label_195004;
        }
    }
    ctx->pc = 0x195000u;
    // 0x195000: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x195000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_195004:
    // 0x195004: 0xa642000e  sh          $v0, 0xE($s2)
    ctx->pc = 0x195004u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 14), (uint16_t)GPR_U32(ctx, 2));
    // 0x195008: 0xa640000c  sh          $zero, 0xC($s2)
    ctx->pc = 0x195008u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 12), (uint16_t)GPR_U32(ctx, 0));
    // 0x19500c: 0x8642000e  lh          $v0, 0xE($s2)
    ctx->pc = 0x19500cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 14)));
    // 0x195010: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x195010u;
    {
        const bool branch_taken_0x195010 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x195010) {
            ctx->pc = 0x195098u;
            goto label_195098;
        }
    }
    ctx->pc = 0x195018u;
    // 0x195018: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x195018u;
    SET_GPR_U32(ctx, 31, 0x195020u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x195018u, 0x195020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195020u;
label_195020:
    // 0x195020: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x195020u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x195024: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x195024u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x195028: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x195028u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x19502c: 0x34620005  ori         $v0, $v1, 0x5
    ctx->pc = 0x19502cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
    // 0x195030: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x195030u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x195034: 0x440019  multu       $v0, $a0
    ctx->pc = 0x195034u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x195038: 0x240303c0  addiu       $v1, $zero, 0x3C0
    ctx->pc = 0x195038u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 960));
    // 0x19503c: 0x0  nop
    ctx->pc = 0x19503cu;
    // NOP
    // 0x195040: 0x2810  mfhi        $a1
    ctx->pc = 0x195040u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x195044: 0x2402fee0  addiu       $v0, $zero, -0x120
    ctx->pc = 0x195044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967008));
    // 0x195048: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x195048u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x19504c: 0x42042  srl         $a0, $a0, 1
    ctx->pc = 0x19504cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x195050: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x195050u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x195054: 0x42382  srl         $a0, $a0, 14
    ctx->pc = 0x195054u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 14));
    // 0x195058: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x195058u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x19505c: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x19505cu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x195060: 0x0  nop
    ctx->pc = 0x195060u;
    // NOP
    // 0x195064: 0x0  nop
    ctx->pc = 0x195064u;
    // NOP
    // 0x195068: 0x1810  mfhi        $v1
    ctx->pc = 0x195068u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x19506c: 0x2463fe20  addiu       $v1, $v1, -0x1E0
    ctx->pc = 0x19506cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966816));
    // 0x195070: 0xa6430004  sh          $v1, 0x4($s2)
    ctx->pc = 0x195070u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x195074: 0xa6420006  sh          $v0, 0x6($s2)
    ctx->pc = 0x195074u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x195078: 0x86420004  lh          $v0, 0x4($s2)
    ctx->pc = 0x195078u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x19507c: 0x4400003  bltz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19507Cu;
    {
        const bool branch_taken_0x19507c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x19507c) {
            ctx->pc = 0x19508Cu;
            goto label_19508c;
        }
    }
    ctx->pc = 0x195084u;
    // 0x195084: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x195084u;
    {
        const bool branch_taken_0x195084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x195088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195084u;
        // 0x195088: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195084) {
            ctx->pc = 0x195114u;
            goto label_195114;
        }
    }
    ctx->pc = 0x19508Cu;
label_19508c:
    // 0x19508c: 0x0  nop
    ctx->pc = 0x19508cu;
    // NOP
    // 0x195090: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x195090u;
    {
        const bool branch_taken_0x195090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x195094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195090u;
        // 0x195094: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195090) {
            ctx->pc = 0x195114u;
            goto label_195114;
        }
    }
    ctx->pc = 0x195098u;
label_195098:
    // 0x195098: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x195098u;
    SET_GPR_U32(ctx, 31, 0x1950A0u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x195098u, 0x1950A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1950A0u;
label_1950a0:
    // 0x1950a0: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x1950a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1950a4: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x1950a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x1950a8: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x1950a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1950ac: 0x34620005  ori         $v0, $v1, 0x5
    ctx->pc = 0x1950acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
    // 0x1950b0: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x1950b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x1950b4: 0x440019  multu       $v0, $a0
    ctx->pc = 0x1950b4u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1950b8: 0x240303c0  addiu       $v1, $zero, 0x3C0
    ctx->pc = 0x1950b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 960));
    // 0x1950bc: 0x0  nop
    ctx->pc = 0x1950bcu;
    // NOP
    // 0x1950c0: 0x2810  mfhi        $a1
    ctx->pc = 0x1950c0u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x1950c4: 0x24020120  addiu       $v0, $zero, 0x120
    ctx->pc = 0x1950c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 288));
    // 0x1950c8: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x1950c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1950cc: 0x42042  srl         $a0, $a0, 1
    ctx->pc = 0x1950ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x1950d0: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1950d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1950d4: 0x42382  srl         $a0, $a0, 14
    ctx->pc = 0x1950d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 14));
    // 0x1950d8: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1950d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1950dc: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x1950dcu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1950e0: 0x0  nop
    ctx->pc = 0x1950e0u;
    // NOP
    // 0x1950e4: 0x0  nop
    ctx->pc = 0x1950e4u;
    // NOP
    // 0x1950e8: 0x1810  mfhi        $v1
    ctx->pc = 0x1950e8u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1950ec: 0x2463fe20  addiu       $v1, $v1, -0x1E0
    ctx->pc = 0x1950ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966816));
    // 0x1950f0: 0xa6430004  sh          $v1, 0x4($s2)
    ctx->pc = 0x1950f0u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x1950f4: 0xa6420006  sh          $v0, 0x6($s2)
    ctx->pc = 0x1950f4u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x1950f8: 0x86420004  lh          $v0, 0x4($s2)
    ctx->pc = 0x1950f8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1950fc: 0x4400003  bltz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1950FCu;
    {
        const bool branch_taken_0x1950fc = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1950fc) {
            ctx->pc = 0x19510Cu;
            goto label_19510c;
        }
    }
    ctx->pc = 0x195104u;
    // 0x195104: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x195104u;
    {
        const bool branch_taken_0x195104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x195108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195104u;
        // 0x195108: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195104) {
            ctx->pc = 0x195114u;
            goto label_195114;
        }
    }
    ctx->pc = 0x19510Cu;
label_19510c:
    // 0x19510c: 0x0  nop
    ctx->pc = 0x19510cu;
    // NOP
    // 0x195110: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x195110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_195114:
    // 0x195114: 0x0  nop
    ctx->pc = 0x195114u;
    // NOP
    // 0x195118: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x195118u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x19511c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x19511cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x195120: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x195120u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x195124: 0x106200b1  beq         $v1, $v0, . + 4 + (0xB1 << 2)
    ctx->pc = 0x195124u;
    {
        const bool branch_taken_0x195124 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x195124) {
            ctx->pc = 0x1953ECu;
            goto label_1953ec;
        }
    }
    ctx->pc = 0x19512Cu;
    // 0x19512c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x19512cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x195130: 0x10620076  beq         $v1, $v0, . + 4 + (0x76 << 2)
    ctx->pc = 0x195130u;
    {
        const bool branch_taken_0x195130 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x195134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195130u;
        // 0x195134: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195130) {
            ctx->pc = 0x19530Cu;
            goto label_19530c;
        }
    }
    ctx->pc = 0x195138u;
    // 0x195138: 0x1062003c  beq         $v1, $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x195138u;
    {
        const bool branch_taken_0x195138 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x195138) {
            ctx->pc = 0x19522Cu;
            goto label_19522c;
        }
    }
    ctx->pc = 0x195140u;
    // 0x195140: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x195140u;
    {
        const bool branch_taken_0x195140 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x195140) {
            ctx->pc = 0x195150u;
            goto label_195150;
        }
    }
    ctx->pc = 0x195148u;
    // 0x195148: 0x100000df  b           . + 4 + (0xDF << 2)
    ctx->pc = 0x195148u;
    {
        const bool branch_taken_0x195148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x195148) {
            ctx->pc = 0x1954C8u;
            goto label_1954c8;
        }
    }
    ctx->pc = 0x195150u;
label_195150:
    // 0x195150: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x195150u;
    SET_GPR_U32(ctx, 31, 0x195158u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x195150u, 0x195158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195158u;
label_195158:
    // 0x195158: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x195158u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x19515c: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x19515cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x195160: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x195160u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x195164: 0x34630005  ori         $v1, $v1, 0x5
    ctx->pc = 0x195164u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
    // 0x195168: 0x22980  sll         $a1, $v0, 6
    ctx->pc = 0x195168u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x19516c: 0x650019  multu       $v1, $a1
    ctx->pc = 0x19516cu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 3) * (uint64_t)GPR_U32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x195170: 0x240203c0  addiu       $v0, $zero, 0x3C0
    ctx->pc = 0x195170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 960));
    // 0x195174: 0x0  nop
    ctx->pc = 0x195174u;
    // NOP
    // 0x195178: 0x2010  mfhi        $a0
    ctx->pc = 0x195178u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x19517c: 0xa41823  subu        $v1, $a1, $a0
    ctx->pc = 0x19517cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x195180: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x195180u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x195184: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x195184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x195188: 0x31b82  srl         $v1, $v1, 14
    ctx->pc = 0x195188u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 14));
    // 0x19518c: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x19518cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x195190: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x195190u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x195194: 0x0  nop
    ctx->pc = 0x195194u;
    // NOP
    // 0x195198: 0x0  nop
    ctx->pc = 0x195198u;
    // NOP
    // 0x19519c: 0x1010  mfhi        $v0
    ctx->pc = 0x19519cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1951a0: 0x2442fd80  addiu       $v0, $v0, -0x280
    ctx->pc = 0x1951a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966656));
    // 0x1951a4: 0xa6420008  sh          $v0, 0x8($s2)
    ctx->pc = 0x1951a4u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x1951a8: 0x86420008  lh          $v0, 0x8($s2)
    ctx->pc = 0x1951a8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1951ac: 0x2841fec0  slti        $at, $v0, -0x140
    ctx->pc = 0x1951acu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4294966976) ? 1 : 0);
    // 0x1951b0: 0x1020001b  beqz        $at, . + 4 + (0x1B << 2)
    ctx->pc = 0x1951B0u;
    {
        const bool branch_taken_0x1951b0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1951b0) {
            ctx->pc = 0x195220u;
            goto label_195220;
        }
    }
    ctx->pc = 0x1951B8u;
    // 0x1951b8: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1951B8u;
    SET_GPR_U32(ctx, 31, 0x1951C0u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1951B8u, 0x1951C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1951C0u;
label_1951c0:
    // 0x1951c0: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x1951c0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1951c4: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x1951c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x1951c8: 0x822823  subu        $a1, $a0, $v0
    ctx->pc = 0x1951c8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1951cc: 0x34630005  ori         $v1, $v1, 0x5
    ctx->pc = 0x1951ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
    // 0x1951d0: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x1951d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1951d4: 0x240202a0  addiu       $v0, $zero, 0x2A0
    ctx->pc = 0x1951d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 672));
    // 0x1951d8: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x1951d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1951dc: 0x42940  sll         $a1, $a0, 5
    ctx->pc = 0x1951dcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x1951e0: 0x650019  multu       $v1, $a1
    ctx->pc = 0x1951e0u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 3) * (uint64_t)GPR_U32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1951e4: 0x0  nop
    ctx->pc = 0x1951e4u;
    // NOP
    // 0x1951e8: 0x0  nop
    ctx->pc = 0x1951e8u;
    // NOP
    // 0x1951ec: 0x2010  mfhi        $a0
    ctx->pc = 0x1951ecu;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x1951f0: 0xa41823  subu        $v1, $a1, $a0
    ctx->pc = 0x1951f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1951f4: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x1951f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x1951f8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1951f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1951fc: 0x31b82  srl         $v1, $v1, 14
    ctx->pc = 0x1951fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 14));
    // 0x195200: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x195200u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x195204: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x195204u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x195208: 0x0  nop
    ctx->pc = 0x195208u;
    // NOP
    // 0x19520c: 0x0  nop
    ctx->pc = 0x19520cu;
    // NOP
    // 0x195210: 0x1010  mfhi        $v0
    ctx->pc = 0x195210u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x195214: 0x2442ff20  addiu       $v0, $v0, -0xE0
    ctx->pc = 0x195214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967072));
    // 0x195218: 0x100000ab  b           . + 4 + (0xAB << 2)
    ctx->pc = 0x195218u;
    {
        const bool branch_taken_0x195218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19521Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195218u;
        // 0x19521c: 0xa642000a  sh          $v0, 0xA($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 10), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195218) {
            ctx->pc = 0x1954C8u;
            goto label_1954c8;
        }
    }
    ctx->pc = 0x195220u;
label_195220:
    // 0x195220: 0x24020120  addiu       $v0, $zero, 0x120
    ctx->pc = 0x195220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 288));
    // 0x195224: 0x100000a8  b           . + 4 + (0xA8 << 2)
    ctx->pc = 0x195224u;
    {
        const bool branch_taken_0x195224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x195228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195224u;
        // 0x195228: 0xa642000a  sh          $v0, 0xA($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 10), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195224) {
            ctx->pc = 0x1954C8u;
            goto label_1954c8;
        }
    }
    ctx->pc = 0x19522Cu;
label_19522c:
    // 0x19522c: 0x0  nop
    ctx->pc = 0x19522cu;
    // NOP
    // 0x195230: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x195230u;
    SET_GPR_U32(ctx, 31, 0x195238u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x195230u, 0x195238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195238u;
label_195238:
    // 0x195238: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x195238u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x19523c: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x19523cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x195240: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x195240u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x195244: 0x34630005  ori         $v1, $v1, 0x5
    ctx->pc = 0x195244u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
    // 0x195248: 0x22980  sll         $a1, $v0, 6
    ctx->pc = 0x195248u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x19524c: 0x650019  multu       $v1, $a1
    ctx->pc = 0x19524cu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 3) * (uint64_t)GPR_U32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x195250: 0x240203c0  addiu       $v0, $zero, 0x3C0
    ctx->pc = 0x195250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 960));
    // 0x195254: 0x0  nop
    ctx->pc = 0x195254u;
    // NOP
    // 0x195258: 0x2010  mfhi        $a0
    ctx->pc = 0x195258u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x19525c: 0xa41823  subu        $v1, $a1, $a0
    ctx->pc = 0x19525cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x195260: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x195260u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x195264: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x195264u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x195268: 0x31b82  srl         $v1, $v1, 14
    ctx->pc = 0x195268u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 14));
    // 0x19526c: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x19526cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x195270: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x195270u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x195274: 0x0  nop
    ctx->pc = 0x195274u;
    // NOP
    // 0x195278: 0x0  nop
    ctx->pc = 0x195278u;
    // NOP
    // 0x19527c: 0x1010  mfhi        $v0
    ctx->pc = 0x19527cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x195280: 0x2442fec0  addiu       $v0, $v0, -0x140
    ctx->pc = 0x195280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966976));
    // 0x195284: 0xa6420008  sh          $v0, 0x8($s2)
    ctx->pc = 0x195284u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x195288: 0x86420008  lh          $v0, 0x8($s2)
    ctx->pc = 0x195288u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x19528c: 0x28410141  slti        $at, $v0, 0x141
    ctx->pc = 0x19528cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)321) ? 1 : 0);
    // 0x195290: 0x1420001b  bnez        $at, . + 4 + (0x1B << 2)
    ctx->pc = 0x195290u;
    {
        const bool branch_taken_0x195290 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x195290) {
            ctx->pc = 0x195300u;
            goto label_195300;
        }
    }
    ctx->pc = 0x195298u;
    // 0x195298: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x195298u;
    SET_GPR_U32(ctx, 31, 0x1952A0u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x195298u, 0x1952A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1952A0u;
label_1952a0:
    // 0x1952a0: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x1952a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1952a4: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x1952a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x1952a8: 0x822823  subu        $a1, $a0, $v0
    ctx->pc = 0x1952a8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1952ac: 0x34630005  ori         $v1, $v1, 0x5
    ctx->pc = 0x1952acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
    // 0x1952b0: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x1952b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1952b4: 0x240202a0  addiu       $v0, $zero, 0x2A0
    ctx->pc = 0x1952b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 672));
    // 0x1952b8: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x1952b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1952bc: 0x42940  sll         $a1, $a0, 5
    ctx->pc = 0x1952bcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x1952c0: 0x650019  multu       $v1, $a1
    ctx->pc = 0x1952c0u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 3) * (uint64_t)GPR_U32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1952c4: 0x0  nop
    ctx->pc = 0x1952c4u;
    // NOP
    // 0x1952c8: 0x0  nop
    ctx->pc = 0x1952c8u;
    // NOP
    // 0x1952cc: 0x2010  mfhi        $a0
    ctx->pc = 0x1952ccu;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x1952d0: 0xa41823  subu        $v1, $a1, $a0
    ctx->pc = 0x1952d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1952d4: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x1952d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x1952d8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1952d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1952dc: 0x31b82  srl         $v1, $v1, 14
    ctx->pc = 0x1952dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 14));
    // 0x1952e0: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1952e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1952e4: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1952e4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1952e8: 0x0  nop
    ctx->pc = 0x1952e8u;
    // NOP
    // 0x1952ec: 0x0  nop
    ctx->pc = 0x1952ecu;
    // NOP
    // 0x1952f0: 0x1010  mfhi        $v0
    ctx->pc = 0x1952f0u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1952f4: 0x2442ff20  addiu       $v0, $v0, -0xE0
    ctx->pc = 0x1952f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967072));
    // 0x1952f8: 0x10000073  b           . + 4 + (0x73 << 2)
    ctx->pc = 0x1952F8u;
    {
        const bool branch_taken_0x1952f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1952FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1952F8u;
        // 0x1952fc: 0xa642000a  sh          $v0, 0xA($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 10), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1952f8) {
            ctx->pc = 0x1954C8u;
            goto label_1954c8;
        }
    }
    ctx->pc = 0x195300u;
label_195300:
    // 0x195300: 0x24020120  addiu       $v0, $zero, 0x120
    ctx->pc = 0x195300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 288));
    // 0x195304: 0x10000070  b           . + 4 + (0x70 << 2)
    ctx->pc = 0x195304u;
    {
        const bool branch_taken_0x195304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x195308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195304u;
        // 0x195308: 0xa642000a  sh          $v0, 0xA($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 10), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195304) {
            ctx->pc = 0x1954C8u;
            goto label_1954c8;
        }
    }
    ctx->pc = 0x19530Cu;
label_19530c:
    // 0x19530c: 0x0  nop
    ctx->pc = 0x19530cu;
    // NOP
    // 0x195310: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x195310u;
    SET_GPR_U32(ctx, 31, 0x195318u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x195310u, 0x195318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195318u;
label_195318:
    // 0x195318: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x195318u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x19531c: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x19531cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x195320: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x195320u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x195324: 0x34630005  ori         $v1, $v1, 0x5
    ctx->pc = 0x195324u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
    // 0x195328: 0x22980  sll         $a1, $v0, 6
    ctx->pc = 0x195328u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x19532c: 0x650019  multu       $v1, $a1
    ctx->pc = 0x19532cu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 3) * (uint64_t)GPR_U32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x195330: 0x240203c0  addiu       $v0, $zero, 0x3C0
    ctx->pc = 0x195330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 960));
    // 0x195334: 0x0  nop
    ctx->pc = 0x195334u;
    // NOP
    // 0x195338: 0x2010  mfhi        $a0
    ctx->pc = 0x195338u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x19533c: 0xa41823  subu        $v1, $a1, $a0
    ctx->pc = 0x19533cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x195340: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x195340u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x195344: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x195344u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x195348: 0x31b82  srl         $v1, $v1, 14
    ctx->pc = 0x195348u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 14));
    // 0x19534c: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x19534cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x195350: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x195350u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x195354: 0x0  nop
    ctx->pc = 0x195354u;
    // NOP
    // 0x195358: 0x0  nop
    ctx->pc = 0x195358u;
    // NOP
    // 0x19535c: 0x1010  mfhi        $v0
    ctx->pc = 0x19535cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x195360: 0x2442fd80  addiu       $v0, $v0, -0x280
    ctx->pc = 0x195360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966656));
    // 0x195364: 0xa6420008  sh          $v0, 0x8($s2)
    ctx->pc = 0x195364u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x195368: 0x86420008  lh          $v0, 0x8($s2)
    ctx->pc = 0x195368u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x19536c: 0x2841fec0  slti        $at, $v0, -0x140
    ctx->pc = 0x19536cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4294966976) ? 1 : 0);
    // 0x195370: 0x1020001b  beqz        $at, . + 4 + (0x1B << 2)
    ctx->pc = 0x195370u;
    {
        const bool branch_taken_0x195370 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x195370) {
            ctx->pc = 0x1953E0u;
            goto label_1953e0;
        }
    }
    ctx->pc = 0x195378u;
    // 0x195378: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x195378u;
    SET_GPR_U32(ctx, 31, 0x195380u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x195378u, 0x195380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195380u;
label_195380:
    // 0x195380: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x195380u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x195384: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x195384u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x195388: 0x822823  subu        $a1, $a0, $v0
    ctx->pc = 0x195388u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x19538c: 0x34630005  ori         $v1, $v1, 0x5
    ctx->pc = 0x19538cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
    // 0x195390: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x195390u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x195394: 0x240202a0  addiu       $v0, $zero, 0x2A0
    ctx->pc = 0x195394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 672));
    // 0x195398: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x195398u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x19539c: 0x42940  sll         $a1, $a0, 5
    ctx->pc = 0x19539cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x1953a0: 0x650019  multu       $v1, $a1
    ctx->pc = 0x1953a0u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 3) * (uint64_t)GPR_U32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1953a4: 0x0  nop
    ctx->pc = 0x1953a4u;
    // NOP
    // 0x1953a8: 0x0  nop
    ctx->pc = 0x1953a8u;
    // NOP
    // 0x1953ac: 0x2010  mfhi        $a0
    ctx->pc = 0x1953acu;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x1953b0: 0xa41823  subu        $v1, $a1, $a0
    ctx->pc = 0x1953b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1953b4: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x1953b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x1953b8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1953b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1953bc: 0x31b82  srl         $v1, $v1, 14
    ctx->pc = 0x1953bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 14));
    // 0x1953c0: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1953c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1953c4: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1953c4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1953c8: 0x0  nop
    ctx->pc = 0x1953c8u;
    // NOP
    // 0x1953cc: 0x0  nop
    ctx->pc = 0x1953ccu;
    // NOP
    // 0x1953d0: 0x1010  mfhi        $v0
    ctx->pc = 0x1953d0u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1953d4: 0x2442fe40  addiu       $v0, $v0, -0x1C0
    ctx->pc = 0x1953d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966848));
    // 0x1953d8: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x1953D8u;
    {
        const bool branch_taken_0x1953d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1953DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1953D8u;
        // 0x1953dc: 0xa642000a  sh          $v0, 0xA($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 10), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1953d8) {
            ctx->pc = 0x1954C8u;
            goto label_1954c8;
        }
    }
    ctx->pc = 0x1953E0u;
label_1953e0:
    // 0x1953e0: 0x2402fee0  addiu       $v0, $zero, -0x120
    ctx->pc = 0x1953e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967008));
    // 0x1953e4: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x1953E4u;
    {
        const bool branch_taken_0x1953e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1953E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1953E4u;
        // 0x1953e8: 0xa642000a  sh          $v0, 0xA($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 10), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1953e4) {
            ctx->pc = 0x1954C8u;
            goto label_1954c8;
        }
    }
    ctx->pc = 0x1953ECu;
label_1953ec:
    // 0x1953ec: 0x0  nop
    ctx->pc = 0x1953ecu;
    // NOP
    // 0x1953f0: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1953F0u;
    SET_GPR_U32(ctx, 31, 0x1953F8u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1953F0u, 0x1953F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1953F8u;
label_1953f8:
    // 0x1953f8: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x1953f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1953fc: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x1953fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x195400: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x195400u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x195404: 0x34630005  ori         $v1, $v1, 0x5
    ctx->pc = 0x195404u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
    // 0x195408: 0x22980  sll         $a1, $v0, 6
    ctx->pc = 0x195408u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x19540c: 0x650019  multu       $v1, $a1
    ctx->pc = 0x19540cu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 3) * (uint64_t)GPR_U32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x195410: 0x240203c0  addiu       $v0, $zero, 0x3C0
    ctx->pc = 0x195410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 960));
    // 0x195414: 0x0  nop
    ctx->pc = 0x195414u;
    // NOP
    // 0x195418: 0x2010  mfhi        $a0
    ctx->pc = 0x195418u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x19541c: 0xa41823  subu        $v1, $a1, $a0
    ctx->pc = 0x19541cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x195420: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x195420u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x195424: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x195424u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x195428: 0x31b82  srl         $v1, $v1, 14
    ctx->pc = 0x195428u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 14));
    // 0x19542c: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x19542cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x195430: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x195430u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x195434: 0x0  nop
    ctx->pc = 0x195434u;
    // NOP
    // 0x195438: 0x0  nop
    ctx->pc = 0x195438u;
    // NOP
    // 0x19543c: 0x1010  mfhi        $v0
    ctx->pc = 0x19543cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x195440: 0x2442fec0  addiu       $v0, $v0, -0x140
    ctx->pc = 0x195440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966976));
    // 0x195444: 0xa6420008  sh          $v0, 0x8($s2)
    ctx->pc = 0x195444u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x195448: 0x86420008  lh          $v0, 0x8($s2)
    ctx->pc = 0x195448u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x19544c: 0x28410141  slti        $at, $v0, 0x141
    ctx->pc = 0x19544cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)321) ? 1 : 0);
    // 0x195450: 0x1420001b  bnez        $at, . + 4 + (0x1B << 2)
    ctx->pc = 0x195450u;
    {
        const bool branch_taken_0x195450 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x195450) {
            ctx->pc = 0x1954C0u;
            goto label_1954c0;
        }
    }
    ctx->pc = 0x195458u;
    // 0x195458: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x195458u;
    SET_GPR_U32(ctx, 31, 0x195460u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x195458u, 0x195460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195460u;
label_195460:
    // 0x195460: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x195460u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x195464: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x195464u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x195468: 0x822823  subu        $a1, $a0, $v0
    ctx->pc = 0x195468u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x19546c: 0x34630005  ori         $v1, $v1, 0x5
    ctx->pc = 0x19546cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
    // 0x195470: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x195470u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x195474: 0x240202a0  addiu       $v0, $zero, 0x2A0
    ctx->pc = 0x195474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 672));
    // 0x195478: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x195478u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x19547c: 0x42940  sll         $a1, $a0, 5
    ctx->pc = 0x19547cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x195480: 0x650019  multu       $v1, $a1
    ctx->pc = 0x195480u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 3) * (uint64_t)GPR_U32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x195484: 0x0  nop
    ctx->pc = 0x195484u;
    // NOP
    // 0x195488: 0x0  nop
    ctx->pc = 0x195488u;
    // NOP
    // 0x19548c: 0x2010  mfhi        $a0
    ctx->pc = 0x19548cu;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x195490: 0xa41823  subu        $v1, $a1, $a0
    ctx->pc = 0x195490u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x195494: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x195494u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x195498: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x195498u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x19549c: 0x31b82  srl         $v1, $v1, 14
    ctx->pc = 0x19549cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 14));
    // 0x1954a0: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1954a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1954a4: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1954a4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1954a8: 0x0  nop
    ctx->pc = 0x1954a8u;
    // NOP
    // 0x1954ac: 0x0  nop
    ctx->pc = 0x1954acu;
    // NOP
    // 0x1954b0: 0x1010  mfhi        $v0
    ctx->pc = 0x1954b0u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1954b4: 0x2442fe40  addiu       $v0, $v0, -0x1C0
    ctx->pc = 0x1954b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966848));
    // 0x1954b8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1954B8u;
    {
        const bool branch_taken_0x1954b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1954BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1954B8u;
        // 0x1954bc: 0xa642000a  sh          $v0, 0xA($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 10), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1954b8) {
            ctx->pc = 0x1954C8u;
            goto label_1954c8;
        }
    }
    ctx->pc = 0x1954C0u;
label_1954c0:
    // 0x1954c0: 0x2402fee0  addiu       $v0, $zero, -0x120
    ctx->pc = 0x1954c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967008));
    // 0x1954c4: 0xa642000a  sh          $v0, 0xA($s2)
    ctx->pc = 0x1954c4u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 10), (uint16_t)GPR_U32(ctx, 2));
label_1954c8:
    // 0x1954c8: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1954C8u;
    SET_GPR_U32(ctx, 31, 0x1954D0u);
    ctx->pc = 0x1954CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1954C8u;
    // 0x1954cc: 0xa6400010  sh          $zero, 0x10($s2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 18), 16), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1954C8u, 0x1954D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1954D0u;
label_1954d0:
    // 0x1954d0: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x1954d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1954d4: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x1954d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x1954d8: 0x822823  subu        $a1, $a0, $v0
    ctx->pc = 0x1954d8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1954dc: 0x34640005  ori         $a0, $v1, 0x5
    ctx->pc = 0x1954dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
    // 0x1954e0: 0x53080  sll         $a2, $a1, 2
    ctx->pc = 0x1954e0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1954e4: 0x860019  multu       $a0, $a2
    ctx->pc = 0x1954e4u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 4) * (uint64_t)GPR_U32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1954e8: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x1954e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x1954ec: 0x0  nop
    ctx->pc = 0x1954ecu;
    // NOP
    // 0x1954f0: 0x2810  mfhi        $a1
    ctx->pc = 0x1954f0u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x1954f4: 0xc52023  subu        $a0, $a2, $a1
    ctx->pc = 0x1954f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x1954f8: 0x42042  srl         $a0, $a0, 1
    ctx->pc = 0x1954f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x1954fc: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1954fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x195500: 0x42382  srl         $a0, $a0, 14
    ctx->pc = 0x195500u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 14));
    // 0x195504: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x195504u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x195508: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x195508u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x19550c: 0x0  nop
    ctx->pc = 0x19550cu;
    // NOP
    // 0x195510: 0x0  nop
    ctx->pc = 0x195510u;
    // NOP
    // 0x195514: 0x1810  mfhi        $v1
    ctx->pc = 0x195514u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x195518: 0x24630078  addiu       $v1, $v1, 0x78
    ctx->pc = 0x195518u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 120));
    // 0x19551c: 0xa6430012  sh          $v1, 0x12($s2)
    ctx->pc = 0x19551cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 18), (uint16_t)GPR_U32(ctx, 3));
    // 0x195520: 0xa6400014  sh          $zero, 0x14($s2)
    ctx->pc = 0x195520u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x195524: 0xa6400016  sh          $zero, 0x16($s2)
    ctx->pc = 0x195524u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 22), (uint16_t)GPR_U32(ctx, 0));
label_195528:
    // 0x195528: 0x86430012  lh          $v1, 0x12($s2)
    ctx->pc = 0x195528u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x19552c: 0x1060006c  beqz        $v1, . + 4 + (0x6C << 2)
    ctx->pc = 0x19552Cu;
    {
        const bool branch_taken_0x19552c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x19552c) {
            ctx->pc = 0x1956E0u;
            goto label_1956e0;
        }
    }
    ctx->pc = 0x195534u;
    // 0x195534: 0x86430010  lh          $v1, 0x10($s2)
    ctx->pc = 0x195534u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x195538: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x195538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x19553c: 0xa6430010  sh          $v1, 0x10($s2)
    ctx->pc = 0x19553cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x195540: 0x86460004  lh          $a2, 0x4($s2)
    ctx->pc = 0x195540u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x195544: 0x86440008  lh          $a0, 0x8($s2)
    ctx->pc = 0x195544u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x195548: 0x86450010  lh          $a1, 0x10($s2)
    ctx->pc = 0x195548u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x19554c: 0x86430012  lh          $v1, 0x12($s2)
    ctx->pc = 0x19554cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x195550: 0x862023  subu        $a0, $a0, $a2
    ctx->pc = 0x195550u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x195554: 0xa42018  mult        $a0, $a1, $a0
    ctx->pc = 0x195554u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x195558: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x195558u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x19555c: 0x0  nop
    ctx->pc = 0x19555cu;
    // NOP
    // 0x195560: 0x0  nop
    ctx->pc = 0x195560u;
    // NOP
    // 0x195564: 0x1812  mflo        $v1
    ctx->pc = 0x195564u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x195568: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x195568u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x19556c: 0xa6430000  sh          $v1, 0x0($s2)
    ctx->pc = 0x19556cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x195570: 0x86460006  lh          $a2, 0x6($s2)
    ctx->pc = 0x195570u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x195574: 0x8644000a  lh          $a0, 0xA($s2)
    ctx->pc = 0x195574u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 10)));
    // 0x195578: 0x86450010  lh          $a1, 0x10($s2)
    ctx->pc = 0x195578u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x19557c: 0x86430012  lh          $v1, 0x12($s2)
    ctx->pc = 0x19557cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x195580: 0x862023  subu        $a0, $a0, $a2
    ctx->pc = 0x195580u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x195584: 0x70a42018  mult1       $a0, $a1, $a0
    ctx->pc = 0x195584u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x195588: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x195588u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x19558c: 0x0  nop
    ctx->pc = 0x19558cu;
    // NOP
    // 0x195590: 0x0  nop
    ctx->pc = 0x195590u;
    // NOP
    // 0x195594: 0x1812  mflo        $v1
    ctx->pc = 0x195594u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x195598: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x195598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x19559c: 0xa6430002  sh          $v1, 0x2($s2)
    ctx->pc = 0x19559cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1955a0: 0x86430014  lh          $v1, 0x14($s2)
    ctx->pc = 0x1955a0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x1955a4: 0x1460002d  bnez        $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x1955A4u;
    {
        const bool branch_taken_0x1955a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1955a4) {
            ctx->pc = 0x19565Cu;
            goto label_19565c;
        }
    }
    ctx->pc = 0x1955ACu;
    // 0x1955ac: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1955ACu;
    SET_GPR_U32(ctx, 31, 0x1955B4u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1955ACu, 0x1955B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1955B4u;
label_1955b4:
    // 0x1955b4: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x1955b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1955b8: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x1955b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x1955bc: 0x822823  subu        $a1, $a0, $v0
    ctx->pc = 0x1955bcu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1955c0: 0x34640005  ori         $a0, $v1, 0x5
    ctx->pc = 0x1955c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
    // 0x1955c4: 0x53080  sll         $a2, $a1, 2
    ctx->pc = 0x1955c4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1955c8: 0x860019  multu       $a0, $a2
    ctx->pc = 0x1955c8u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 4) * (uint64_t)GPR_U32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1955cc: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x1955ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x1955d0: 0x0  nop
    ctx->pc = 0x1955d0u;
    // NOP
    // 0x1955d4: 0x2810  mfhi        $a1
    ctx->pc = 0x1955d4u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x1955d8: 0xc52023  subu        $a0, $a2, $a1
    ctx->pc = 0x1955d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x1955dc: 0x42042  srl         $a0, $a0, 1
    ctx->pc = 0x1955dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x1955e0: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1955e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1955e4: 0x42382  srl         $a0, $a0, 14
    ctx->pc = 0x1955e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 14));
    // 0x1955e8: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1955e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1955ec: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x1955ecu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1955f0: 0x0  nop
    ctx->pc = 0x1955f0u;
    // NOP
    // 0x1955f4: 0x0  nop
    ctx->pc = 0x1955f4u;
    // NOP
    // 0x1955f8: 0x1810  mfhi        $v1
    ctx->pc = 0x1955f8u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1955fc: 0x14600017  bnez        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x1955FCu;
    {
        const bool branch_taken_0x1955fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1955fc) {
            ctx->pc = 0x19565Cu;
            goto label_19565c;
        }
    }
    ctx->pc = 0x195604u;
    // 0x195604: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x195604u;
    SET_GPR_U32(ctx, 31, 0x19560Cu);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x195604u, 0x19560Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19560Cu;
label_19560c:
    // 0x19560c: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x19560cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x195610: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x195610u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x195614: 0x822821  addu        $a1, $a0, $v0
    ctx->pc = 0x195614u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x195618: 0x34640005  ori         $a0, $v1, 0x5
    ctx->pc = 0x195618u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
    // 0x19561c: 0x53080  sll         $a2, $a1, 2
    ctx->pc = 0x19561cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x195620: 0x860019  multu       $a0, $a2
    ctx->pc = 0x195620u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 4) * (uint64_t)GPR_U32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x195624: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x195624u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x195628: 0x0  nop
    ctx->pc = 0x195628u;
    // NOP
    // 0x19562c: 0x2810  mfhi        $a1
    ctx->pc = 0x19562cu;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x195630: 0xc52023  subu        $a0, $a2, $a1
    ctx->pc = 0x195630u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x195634: 0x42042  srl         $a0, $a0, 1
    ctx->pc = 0x195634u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x195638: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x195638u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x19563c: 0x42382  srl         $a0, $a0, 14
    ctx->pc = 0x19563cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 14));
    // 0x195640: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x195640u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x195644: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x195644u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x195648: 0x0  nop
    ctx->pc = 0x195648u;
    // NOP
    // 0x19564c: 0x0  nop
    ctx->pc = 0x19564cu;
    // NOP
    // 0x195650: 0x1810  mfhi        $v1
    ctx->pc = 0x195650u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x195654: 0x2463000a  addiu       $v1, $v1, 0xA
    ctx->pc = 0x195654u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10));
    // 0x195658: 0xa6430014  sh          $v1, 0x14($s2)
    ctx->pc = 0x195658u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 20), (uint16_t)GPR_U32(ctx, 3));
label_19565c:
    // 0x19565c: 0x0  nop
    ctx->pc = 0x19565cu;
    // NOP
    // 0x195660: 0x86430014  lh          $v1, 0x14($s2)
    ctx->pc = 0x195660u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x195664: 0x18600004  blez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x195664u;
    {
        const bool branch_taken_0x195664 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x195664) {
            ctx->pc = 0x195678u;
            goto label_195678;
        }
    }
    ctx->pc = 0x19566Cu;
    // 0x19566c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x19566cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x195670: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x195670u;
    {
        const bool branch_taken_0x195670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x195674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195670u;
        // 0x195674: 0xa6430014  sh          $v1, 0x14($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 20), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195670) {
            ctx->pc = 0x195684u;
            goto label_195684;
        }
    }
    ctx->pc = 0x195678u;
label_195678:
    // 0x195678: 0x86430016  lh          $v1, 0x16($s2)
    ctx->pc = 0x195678u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 22)));
    // 0x19567c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x19567cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x195680: 0xa6430016  sh          $v1, 0x16($s2)
    ctx->pc = 0x195680u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 22), (uint16_t)GPR_U32(ctx, 3));
label_195684:
    // 0x195684: 0x0  nop
    ctx->pc = 0x195684u;
    // NOP
    // 0x195688: 0x86450016  lh          $a1, 0x16($s2)
    ctx->pc = 0x195688u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 22)));
    // 0x19568c: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x19568cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x195690: 0x3c036666  lui         $v1, 0x6666
    ctx->pc = 0x195690u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)26214 << 16));
    // 0x195694: 0x34636667  ori         $v1, $v1, 0x6667
    ctx->pc = 0x195694u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)26215);
    // 0x195698: 0xa4001a  div         $zero, $a1, $a0
    ctx->pc = 0x195698u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x19569c: 0x0  nop
    ctx->pc = 0x19569cu;
    // NOP
    // 0x1956a0: 0x0  nop
    ctx->pc = 0x1956a0u;
    // NOP
    // 0x1956a4: 0x2010  mfhi        $a0
    ctx->pc = 0x1956a4u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x1956a8: 0x640018  mult        $zero, $v1, $a0
    ctx->pc = 0x1956a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1956ac: 0x0  nop
    ctx->pc = 0x1956acu;
    // NOP
    // 0x1956b0: 0x0  nop
    ctx->pc = 0x1956b0u;
    // NOP
    // 0x1956b4: 0x1810  mfhi        $v1
    ctx->pc = 0x1956b4u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1956b8: 0x427c2  srl         $a0, $a0, 31
    ctx->pc = 0x1956b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x1956bc: 0x318c3  sra         $v1, $v1, 3
    ctx->pc = 0x1956bcu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 3));
    // 0x1956c0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1956c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1956c4: 0xa643000c  sh          $v1, 0xC($s2)
    ctx->pc = 0x1956c4u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x1956c8: 0x86440010  lh          $a0, 0x10($s2)
    ctx->pc = 0x1956c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1956cc: 0x86430012  lh          $v1, 0x12($s2)
    ctx->pc = 0x1956ccu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x1956d0: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x1956d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1956d4: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1956D4u;
    {
        const bool branch_taken_0x1956d4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1956d4) {
            ctx->pc = 0x1956E0u;
            goto label_1956e0;
        }
    }
    ctx->pc = 0x1956DCu;
    // 0x1956dc: 0xa6400012  sh          $zero, 0x12($s2)
    ctx->pc = 0x1956dcu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 18), (uint16_t)GPR_U32(ctx, 0));
label_1956e0:
    // 0x1956e0: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1956e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1956e4: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x1956e4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1956e8: 0x26520018  addiu       $s2, $s2, 0x18
    ctx->pc = 0x1956e8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
    // 0x1956ec: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1956ecu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_1956f0:
    // 0x1956f0: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x1956f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1956f4: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x1956f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1956f8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1956f8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1956fc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1956fcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x195700: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x195700u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x195704: 0x1460fe13  bnez        $v1, . + 4 + (-0x1ED << 2)
    ctx->pc = 0x195704u;
    {
        const bool branch_taken_0x195704 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x195704) {
            ctx->pc = 0x194F54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_194f54;
        }
    }
    ctx->pc = 0x19570Cu;
    // 0x19570c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x19570cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x195710: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x195710u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x195714: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x195714u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x195718: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x195718u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19571c: 0x3e00008  jr          $ra
    ctx->pc = 0x19571Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x195720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19571Cu;
        // 0x195720: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19571Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x195724u;
    // 0x195724: 0x0  nop
    ctx->pc = 0x195724u;
    // NOP
    // 0x195728: 0x0  nop
    ctx->pc = 0x195728u;
    // NOP
    // 0x19572c: 0x0  nop
    ctx->pc = 0x19572cu;
    // NOP
    ctx->pc = 0x195730u;
}
