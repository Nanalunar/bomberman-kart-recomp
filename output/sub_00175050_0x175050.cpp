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

// Function: sub_00175050
// Address: 0x175050 - 0x175250
void sub_00175050_0x175050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00175050_0x175050");
#endif

    switch (ctx->pc) {
        case 0x175074u: goto label_175074;
        case 0x175080u: goto label_175080;
        case 0x175090u: goto label_175090;
        case 0x175098u: goto label_175098;
        case 0x1750b4u: goto label_1750b4;
        case 0x175110u: goto label_175110;
        case 0x17512cu: goto label_17512c;
        case 0x175148u: goto label_175148;
        case 0x175174u: goto label_175174;
        case 0x1751ecu: goto label_1751ec;
        case 0x175218u: goto label_175218;
        case 0x17522cu: goto label_17522c;
        default: break;
    }

    ctx->pc = 0x175050u;

    // 0x175050: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x175050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x175054: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x175054u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x175058: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x175058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x17505c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x17505cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x175060: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x175060u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175064: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x175064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x175068: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x175068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17506c: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x17506Cu;
    SET_GPR_U32(ctx, 31, 0x175074u);
    ctx->pc = 0x175070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17506Cu;
    // 0x175070: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x17506Cu, 0x175074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175074u;
label_175074:
    // 0x175074: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x175074u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175078: 0xc047600  jal         func_11D800
    ctx->pc = 0x175078u;
    SET_GPR_U32(ctx, 31, 0x175080u);
    ctx->pc = 0x17507Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175078u;
    // 0x17507c: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x175078u, 0x175080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175080u;
label_175080:
    // 0x175080: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x175080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175084: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x175084u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x175088: 0xc04760c  jal         func_11D830
    ctx->pc = 0x175088u;
    SET_GPR_U32(ctx, 31, 0x175090u);
    ctx->pc = 0x17508Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175088u;
    // 0x17508c: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x175088u, 0x175090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175090u;
label_175090:
    // 0x175090: 0xc046650  jal         func_119940
    ctx->pc = 0x175090u;
    SET_GPR_U32(ctx, 31, 0x175098u);
    ctx->pc = 0x175094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175090u;
    // 0x175094: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x175090u, 0x175098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175098u;
label_175098:
    // 0x175098: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x175098u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x17509c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x17509cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1750a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1750a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1750a4: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1750a4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1750a8: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1750a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1750ac: 0xc047618  jal         func_11D860
    ctx->pc = 0x1750ACu;
    SET_GPR_U32(ctx, 31, 0x1750B4u);
    ctx->pc = 0x1750B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1750ACu;
    // 0x1750b0: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1750ACu, 0x1750B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1750B4u;
label_1750b4:
    // 0x1750b4: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x1750b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x1750b8: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x1750b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1750bc: 0x2463fa6c  addiu       $v1, $v1, -0x594
    ctx->pc = 0x1750bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965868));
    // 0x1750c0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1750c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1750c4: 0xaf8391e0  sw          $v1, -0x6E20($gp)
    ctx->pc = 0x1750c4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939104), GPR_U32(ctx, 3));
    // 0x1750c8: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x1750c8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x1750cc: 0xa026d938  sb          $a2, -0x26C8($at)
    ctx->pc = 0x1750ccu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x1750d0: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1750d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1750d4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1750d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1750d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1750d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1750dc: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x1750dcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x1750e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1750e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1750e4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1750e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1750e8: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x1750e8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1750ec: 0xa026d939  sb          $a2, -0x26C7($at)
    ctx->pc = 0x1750ecu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x1750f0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1750f0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1750f4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1750f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1750f8: 0xa78091e4  sh          $zero, -0x6E1C($gp)
    ctx->pc = 0x1750f8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 0));
    // 0x1750fc: 0xa026d93a  sb          $a2, -0x26C6($at)
    ctx->pc = 0x1750fcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x175100: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x175100u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x175104: 0xa026d93b  sb          $a2, -0x26C5($at)
    ctx->pc = 0x175104u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x175108: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x175108u;
    SET_GPR_U32(ctx, 31, 0x175110u);
    ctx->pc = 0x17510Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175108u;
    // 0x17510c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x175108u, 0x175110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175110u;
label_175110:
    // 0x175110: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x175110u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175114: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x175114u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175118: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x175118u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17511c: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x17511cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x175120: 0x24080012  addiu       $t0, $zero, 0x12
    ctx->pc = 0x175120u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x175124: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x175124u;
    SET_GPR_U32(ctx, 31, 0x17512Cu);
    ctx->pc = 0x175128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175124u;
    // 0x175128: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x175124u, 0x17512Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17512Cu;
label_17512c:
    // 0x17512c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x17512cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175130: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x175130u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175134: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x175134u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175138: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x175138u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x17513c: 0x24080013  addiu       $t0, $zero, 0x13
    ctx->pc = 0x17513cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x175140: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x175140u;
    SET_GPR_U32(ctx, 31, 0x175148u);
    ctx->pc = 0x175144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175140u;
    // 0x175144: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x175140u, 0x175148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175148u;
label_175148:
    // 0x175148: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x175148u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x17514c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x17514cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175150: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x175150u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175154: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x175154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x175158: 0x2411000b  addiu       $s1, $zero, 0xB
    ctx->pc = 0x175158u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x17515c: 0x2412002c  addiu       $s2, $zero, 0x2C
    ctx->pc = 0x17515cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x175160: 0x30840010  andi        $a0, $a0, 0x10
    ctx->pc = 0x175160u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)16);
    // 0x175164: 0x44180a  movz        $v1, $v0, $a0
    ctx->pc = 0x175164u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
    // 0x175168: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x175168u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x17516c: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x17516Cu;
    {
        const bool branch_taken_0x17516c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x175170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17516Cu;
        // 0x175170: 0x10843f  dsra32      $s0, $s0, 16 (Delay Slot)
        SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17516c) {
            ctx->pc = 0x175200u;
            goto label_175200;
        }
    }
    ctx->pc = 0x175174u;
label_175174:
    // 0x175174: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x175174u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x175178: 0x28620010  slti        $v0, $v1, 0x10
    ctx->pc = 0x175178u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x17517c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17517Cu;
    {
        const bool branch_taken_0x17517c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x175180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17517Cu;
        // 0x175180: 0x28620020  slti        $v0, $v1, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)32) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x17517c) {
            ctx->pc = 0x17518Cu;
            goto label_17518c;
        }
    }
    ctx->pc = 0x175184u;
    // 0x175184: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x175184u;
    {
        const bool branch_taken_0x175184 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x175184) {
            ctx->pc = 0x17519Cu;
            goto label_17519c;
        }
    }
    ctx->pc = 0x17518Cu;
label_17518c:
    // 0x17518c: 0x0  nop
    ctx->pc = 0x17518cu;
    // NOP
    // 0x175190: 0x26820094  addiu       $v0, $s4, 0x94
    ctx->pc = 0x175190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 148));
    // 0x175194: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x175194u;
    {
        const bool branch_taken_0x175194 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x175194) {
            ctx->pc = 0x1751F0u;
            goto label_1751f0;
        }
    }
    ctx->pc = 0x17519Cu;
label_17519c:
    // 0x17519c: 0x0  nop
    ctx->pc = 0x17519cu;
    // NOP
    // 0x1751a0: 0x8c830034  lw          $v1, 0x34($a0)
    ctx->pc = 0x1751a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x1751a4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1751a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1751a8: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1751A8u;
    {
        const bool branch_taken_0x1751a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1751a8) {
            ctx->pc = 0x1751F0u;
            goto label_1751f0;
        }
    }
    ctx->pc = 0x1751B0u;
    // 0x1751b0: 0x8c850064  lw          $a1, 0x64($a0)
    ctx->pc = 0x1751b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 100)));
    // 0x1751b4: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1751b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1751b8: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1751b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1751bc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1751bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1751c0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1751c0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1751c4: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x1751c4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x1751c8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1751c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1751cc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1751ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1751d0: 0x24c3c  dsll32      $t1, $v0, 16
    ctx->pc = 0x1751d0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1751d4: 0x94c3f  dsra32      $t1, $t1, 16
    ctx->pc = 0x1751d4u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 16));
    // 0x1751d8: 0x24a20008  addiu       $v0, $a1, 0x8
    ctx->pc = 0x1751d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x1751dc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1751dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1751e0: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x1751e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1751e4: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x1751E4u;
    SET_GPR_U32(ctx, 31, 0x1751ECu);
    ctx->pc = 0x1751E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1751E4u;
    // 0x1751e8: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x1751E4u, 0x1751ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1751ECu;
label_1751ec:
    // 0x1751ec: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1751ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1751f0:
    // 0x1751f0: 0x2622ffff  addiu       $v0, $s1, -0x1
    ctx->pc = 0x1751f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x1751f4: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x1751f4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1751f8: 0x2652fffc  addiu       $s2, $s2, -0x4
    ctx->pc = 0x1751f8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967292));
    // 0x1751fc: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x1751fcu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_175200:
    // 0x175200: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x175200u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x175204: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x175204u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x175208: 0x441ffda  bgez        $v0, . + 4 + (-0x26 << 2)
    ctx->pc = 0x175208u;
    {
        const bool branch_taken_0x175208 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x17520Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175208u;
        // 0x17520c: 0x2922021  addu        $a0, $s4, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175208) {
            ctx->pc = 0x175174u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_175174;
        }
    }
    ctx->pc = 0x175210u;
    // 0x175210: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x175210u;
    SET_GPR_U32(ctx, 31, 0x175218u);
    ctx->pc = 0x175214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175210u;
    // 0x175214: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x175210u, 0x175218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175218u;
label_175218:
    // 0x175218: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x175218u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x17521c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x17521cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x175220: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x175220u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175224: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x175224u;
    SET_GPR_U32(ctx, 31, 0x17522Cu);
    ctx->pc = 0x175228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175224u;
    // 0x175228: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x175224u, 0x17522Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17522Cu;
label_17522c:
    // 0x17522c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x17522cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175230: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x175230u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x175234: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x175234u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x175238: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x175238u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17523c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x17523cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x175240: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x175240u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x175244: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x175244u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x175248: 0x3e00008  jr          $ra
    ctx->pc = 0x175248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17524Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175248u;
        // 0x17524c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x175248u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x175250u;
}
