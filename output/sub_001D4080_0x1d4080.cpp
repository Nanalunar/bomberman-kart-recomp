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

// Function: sub_001D4080
// Address: 0x1d4080 - 0x1d41a0
void sub_001D4080_0x1d4080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D4080_0x1d4080");
#endif

    switch (ctx->pc) {
        case 0x1d40a8u: goto label_1d40a8;
        case 0x1d40f4u: goto label_1d40f4;
        case 0x1d40fcu: goto label_1d40fc;
        case 0x1d4104u: goto label_1d4104;
        case 0x1d410cu: goto label_1d410c;
        case 0x1d4120u: goto label_1d4120;
        case 0x1d4128u: goto label_1d4128;
        case 0x1d413cu: goto label_1d413c;
        case 0x1d4144u: goto label_1d4144;
        case 0x1d4158u: goto label_1d4158;
        case 0x1d4160u: goto label_1d4160;
        default: break;
    }

    ctx->pc = 0x1d4080u;

    // 0x1d4080: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1d4080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1d4084: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1d4084u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1d4088: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1d4088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1d408c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1d408cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1d4090: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1d4090u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4094: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1d4094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1d4098: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1d4098u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d409c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1d409cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1d40a0: 0xc0492cc  jal         func_124B30
    ctx->pc = 0x1D40A0u;
    SET_GPR_U32(ctx, 31, 0x1D40A8u);
    ctx->pc = 0x1D40A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D40A0u;
    // 0x1d40a4: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x124B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B30u, 0x1D40A0u, 0x1D40A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D40A8u;
label_1d40a8:
    // 0x1d40a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d40a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d40ac: 0x12000032  beqz        $s0, . + 4 + (0x32 << 2)
    ctx->pc = 0x1D40ACu;
    {
        const bool branch_taken_0x1d40ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d40ac) {
            ctx->pc = 0x1D4178u;
            goto label_1d4178;
        }
    }
    ctx->pc = 0x1D40B4u;
    // 0x1d40b4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1d40b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1d40b8: 0x2501821  addu        $v1, $s2, $s0
    ctx->pc = 0x1d40b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x1d40bc: 0x224001a  div         $zero, $s1, $a0
    ctx->pc = 0x1d40bcu;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 17);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1d40c0: 0x906300c4  lbu         $v1, 0xC4($v1)
    ctx->pc = 0x1d40c0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 196)));
    // 0x1d40c4: 0x0  nop
    ctx->pc = 0x1d40c4u;
    // NOP
    // 0x1d40c8: 0x8810  mfhi        $s1
    ctx->pc = 0x1d40c8u;
    SET_GPR_U64(ctx, 17, ctx->hi);
    // 0x1d40cc: 0x1060002a  beqz        $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x1D40CCu;
    {
        const bool branch_taken_0x1d40cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d40cc) {
            ctx->pc = 0x1D4178u;
            goto label_1d4178;
        }
    }
    ctx->pc = 0x1D40D4u;
    // 0x1d40d4: 0x121040  sll         $v0, $s2, 1
    ctx->pc = 0x1d40d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x1d40d8: 0x118880  sll         $s1, $s1, 2
    ctx->pc = 0x1d40d8u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x1d40dc: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1d40dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1d40e0: 0x29080  sll         $s2, $v0, 2
    ctx->pc = 0x1d40e0u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d40e4: 0x2501021  addu        $v0, $s2, $s0
    ctx->pc = 0x1d40e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x1d40e8: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x1d40e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1d40ec: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x1D40ECu;
    SET_GPR_U32(ctx, 31, 0x1D40F4u);
    ctx->pc = 0x1D40F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D40ECu;
    // 0x1d40f0: 0xe4540030  swc1        $f20, 0x30($v0) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 48), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x1D40ECu, 0x1D40F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D40F4u;
label_1d40f4:
    // 0x1d40f4: 0xc049250  jal         func_124940
    ctx->pc = 0x1D40F4u;
    SET_GPR_U32(ctx, 31, 0x1D40FCu);
    ctx->pc = 0x1D40F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D40F4u;
    // 0x1d40f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124940u, 0x1D40F4u, 0x1D40FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D40FCu;
label_1d40fc:
    // 0x1d40fc: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x1D40FCu;
    SET_GPR_U32(ctx, 31, 0x1D4104u);
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x1D40FCu, 0x1D4104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4104u;
label_1d4104:
    // 0x1d4104: 0xc049250  jal         func_124940
    ctx->pc = 0x1D4104u;
    SET_GPR_U32(ctx, 31, 0x1D410Cu);
    ctx->pc = 0x1D4108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4104u;
    // 0x1d4108: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124940u, 0x1D4104u, 0x1D410Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D410Cu;
label_1d410c:
    // 0x1d410c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1d410cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1d4110: 0x10430019  beq         $v0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x1D4110u;
    {
        const bool branch_taken_0x1d4110 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d4110) {
            ctx->pc = 0x1D4178u;
            goto label_1d4178;
        }
    }
    ctx->pc = 0x1D4118u;
    // 0x1d4118: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x1D4118u;
    SET_GPR_U32(ctx, 31, 0x1D4120u);
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x1D4118u, 0x1D4120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4120u;
label_1d4120:
    // 0x1d4120: 0xc049250  jal         func_124940
    ctx->pc = 0x1D4120u;
    SET_GPR_U32(ctx, 31, 0x1D4128u);
    ctx->pc = 0x1D4124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4120u;
    // 0x1d4124: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124940u, 0x1D4120u, 0x1D4128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4128u;
label_1d4128:
    // 0x1d4128: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1d4128u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d412c: 0x10430012  beq         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x1D412Cu;
    {
        const bool branch_taken_0x1d412c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d412c) {
            ctx->pc = 0x1D4178u;
            goto label_1d4178;
        }
    }
    ctx->pc = 0x1D4134u;
    // 0x1d4134: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x1D4134u;
    SET_GPR_U32(ctx, 31, 0x1D413Cu);
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x1D4134u, 0x1D413Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D413Cu;
label_1d413c:
    // 0x1d413c: 0xc049250  jal         func_124940
    ctx->pc = 0x1D413Cu;
    SET_GPR_U32(ctx, 31, 0x1D4144u);
    ctx->pc = 0x1D4140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D413Cu;
    // 0x1d4140: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124940u, 0x1D413Cu, 0x1D4144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4144u;
label_1d4144:
    // 0x1d4144: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1d4144u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1d4148: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D4148u;
    {
        const bool branch_taken_0x1d4148 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d4148) {
            ctx->pc = 0x1D4158u;
            goto label_1d4158;
        }
    }
    ctx->pc = 0x1D4150u;
    // 0x1d4150: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1D4150u;
    {
        const bool branch_taken_0x1d4150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4150u;
        // 0x1d4154: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4150) {
            ctx->pc = 0x1D417Cu;
            goto label_1d417c;
        }
    }
    ctx->pc = 0x1D4158u;
label_1d4158:
    // 0x1d4158: 0xc0492b4  jal         func_124AD0
    ctx->pc = 0x1D4158u;
    SET_GPR_U32(ctx, 31, 0x1D4160u);
    ctx->pc = 0x124AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AD0u, 0x1D4158u, 0x1D4160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4160u;
label_1d4160:
    // 0x1d4160: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1d4160u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d4164: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D4164u;
    {
        const bool branch_taken_0x1d4164 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d4164) {
            ctx->pc = 0x1D4178u;
            goto label_1d4178;
        }
    }
    ctx->pc = 0x1D416Cu;
    // 0x1d416c: 0x2501821  addu        $v1, $s2, $s0
    ctx->pc = 0x1d416cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x1d4170: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x1d4170u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x1d4174: 0xe4740134  swc1        $f20, 0x134($v1)
    ctx->pc = 0x1d4174u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 308), bits); }
label_1d4178:
    // 0x1d4178: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1d4178u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1d417c:
    // 0x1d417c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1d417cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1d4180: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1d4180u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d4184: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1d4184u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d4188: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1d4188u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d418c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D418Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D4190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D418Cu;
        // 0x1d4190: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D418Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D4194u;
    // 0x1d4194: 0x0  nop
    ctx->pc = 0x1d4194u;
    // NOP
    // 0x1d4198: 0x0  nop
    ctx->pc = 0x1d4198u;
    // NOP
    // 0x1d419c: 0x0  nop
    ctx->pc = 0x1d419cu;
    // NOP
    ctx->pc = 0x1d41a0u;
}
