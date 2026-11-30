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

// Function: sub_00175990
// Address: 0x175990 - 0x175a90
void sub_00175990_0x175990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00175990_0x175990");
#endif

    switch (ctx->pc) {
        case 0x1759a8u: goto label_1759a8;
        case 0x1759b4u: goto label_1759b4;
        case 0x1759c4u: goto label_1759c4;
        case 0x1759ccu: goto label_1759cc;
        case 0x1759e8u: goto label_1759e8;
        case 0x175a54u: goto label_175a54;
        case 0x175a64u: goto label_175a64;
        case 0x175a78u: goto label_175a78;
        default: break;
    }

    ctx->pc = 0x175990u;

    // 0x175990: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x175990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x175994: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x175994u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x175998: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x175998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17599c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17599cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1759a0: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1759A0u;
    SET_GPR_U32(ctx, 31, 0x1759A8u);
    ctx->pc = 0x1759A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1759A0u;
    // 0x1759a4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1759A0u, 0x1759A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1759A8u;
label_1759a8:
    // 0x1759a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1759a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1759ac: 0xc047600  jal         func_11D800
    ctx->pc = 0x1759ACu;
    SET_GPR_U32(ctx, 31, 0x1759B4u);
    ctx->pc = 0x1759B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1759ACu;
    // 0x1759b0: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x1759ACu, 0x1759B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1759B4u;
label_1759b4:
    // 0x1759b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1759b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1759b8: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x1759b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x1759bc: 0xc04760c  jal         func_11D830
    ctx->pc = 0x1759BCu;
    SET_GPR_U32(ctx, 31, 0x1759C4u);
    ctx->pc = 0x1759C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1759BCu;
    // 0x1759c0: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x1759BCu, 0x1759C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1759C4u;
label_1759c4:
    // 0x1759c4: 0xc046650  jal         func_119940
    ctx->pc = 0x1759C4u;
    SET_GPR_U32(ctx, 31, 0x1759CCu);
    ctx->pc = 0x1759C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1759C4u;
    // 0x1759c8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x1759C4u, 0x1759CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1759CCu;
label_1759cc:
    // 0x1759cc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1759ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1759d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1759d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1759d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1759d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1759d8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1759d8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1759dc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1759dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1759e0: 0xc047618  jal         func_11D860
    ctx->pc = 0x1759E0u;
    SET_GPR_U32(ctx, 31, 0x1759E8u);
    ctx->pc = 0x1759E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1759E0u;
    // 0x1759e4: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1759E0u, 0x1759E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1759E8u;
label_1759e8:
    // 0x1759e8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1759e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1759ec: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1759ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1759f0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1759f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x1759f4: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1759f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1759f8: 0x2442fa48  addiu       $v0, $v0, -0x5B8
    ctx->pc = 0x1759f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965832));
    // 0x1759fc: 0xa78091e4  sh          $zero, -0x6E1C($gp)
    ctx->pc = 0x1759fcu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 0));
    // 0x175a00: 0xaf8291e0  sw          $v0, -0x6E20($gp)
    ctx->pc = 0x175a00u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939104), GPR_U32(ctx, 2));
    // 0x175a04: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x175a04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x175a08: 0xac22d93c  sw          $v0, -0x26C4($at)
    ctx->pc = 0x175a08u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x175a0c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x175a0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x175a10: 0xa023d938  sb          $v1, -0x26C8($at)
    ctx->pc = 0x175a10u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x175a14: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x175a14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x175a18: 0xa023d939  sb          $v1, -0x26C7($at)
    ctx->pc = 0x175a18u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x175a1c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x175a1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x175a20: 0xa023d93a  sb          $v1, -0x26C6($at)
    ctx->pc = 0x175a20u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x175a24: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x175a24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x175a28: 0xa023d93b  sb          $v1, -0x26C5($at)
    ctx->pc = 0x175a28u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x175a2c: 0x9202025c  lbu         $v0, 0x25C($s0)
    ctx->pc = 0x175a2cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 604)));
    // 0x175a30: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x175A30u;
    {
        const bool branch_taken_0x175a30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x175A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175A30u;
        // 0x175a34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175a30) {
            ctx->pc = 0x175A5Cu;
            goto label_175a5c;
        }
    }
    ctx->pc = 0x175A38u;
    // 0x175a38: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x175a38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175a3c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x175a3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175a40: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x175a40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175a44: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x175a44u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x175a48: 0x24080009  addiu       $t0, $zero, 0x9
    ctx->pc = 0x175a48u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x175a4c: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x175A4Cu;
    SET_GPR_U32(ctx, 31, 0x175A54u);
    ctx->pc = 0x175A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175A4Cu;
    // 0x175a50: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x175A4Cu, 0x175A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175A54u;
label_175a54:
    // 0x175a54: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x175a54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175a58: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x175a58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_175a5c:
    // 0x175a5c: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x175A5Cu;
    SET_GPR_U32(ctx, 31, 0x175A64u);
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x175A5Cu, 0x175A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175A64u;
label_175a64:
    // 0x175a64: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x175a64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x175a68: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x175a68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x175a6c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x175a6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175a70: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x175A70u;
    SET_GPR_U32(ctx, 31, 0x175A78u);
    ctx->pc = 0x175A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175A70u;
    // 0x175a74: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x175A70u, 0x175A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175A78u;
label_175a78:
    // 0x175a78: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x175a78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175a7c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x175a7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x175a80: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x175a80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x175a84: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x175a84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x175a88: 0x3e00008  jr          $ra
    ctx->pc = 0x175A88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x175A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175A88u;
        // 0x175a8c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x175A88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x175A90u;
}
