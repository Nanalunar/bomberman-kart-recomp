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

// Function: sub_00175480
// Address: 0x175480 - 0x1756d0
void sub_00175480_0x175480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00175480_0x175480");
#endif

    switch (ctx->pc) {
        case 0x1754a8u: goto label_1754a8;
        case 0x1754b4u: goto label_1754b4;
        case 0x1754c4u: goto label_1754c4;
        case 0x1754ccu: goto label_1754cc;
        case 0x1754e8u: goto label_1754e8;
        case 0x17552cu: goto label_17552c;
        case 0x175544u: goto label_175544;
        case 0x175580u: goto label_175580;
        case 0x1755dcu: goto label_1755dc;
        case 0x175624u: goto label_175624;
        case 0x175648u: goto label_175648;
        case 0x17568cu: goto label_17568c;
        case 0x1756a0u: goto label_1756a0;
        default: break;
    }

    ctx->pc = 0x175480u;

    // 0x175480: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x175480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x175484: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x175484u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x175488: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x175488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x17548c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x17548cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x175490: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x175490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x175494: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x175494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x175498: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x175498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x17549c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x17549cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1754a0: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1754A0u;
    SET_GPR_U32(ctx, 31, 0x1754A8u);
    ctx->pc = 0x1754A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1754A0u;
    // 0x1754a4: 0x7fb00010  sq          $s0, 0x10($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1754A0u, 0x1754A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1754A8u;
label_1754a8:
    // 0x1754a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1754a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1754ac: 0xc047600  jal         func_11D800
    ctx->pc = 0x1754ACu;
    SET_GPR_U32(ctx, 31, 0x1754B4u);
    ctx->pc = 0x1754B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1754ACu;
    // 0x1754b0: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x1754ACu, 0x1754B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1754B4u;
label_1754b4:
    // 0x1754b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1754b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1754b8: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x1754b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x1754bc: 0xc04760c  jal         func_11D830
    ctx->pc = 0x1754BCu;
    SET_GPR_U32(ctx, 31, 0x1754C4u);
    ctx->pc = 0x1754C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1754BCu;
    // 0x1754c0: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x1754BCu, 0x1754C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1754C4u;
label_1754c4:
    // 0x1754c4: 0xc046650  jal         func_119940
    ctx->pc = 0x1754C4u;
    SET_GPR_U32(ctx, 31, 0x1754CCu);
    ctx->pc = 0x1754C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1754C4u;
    // 0x1754c8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x1754C4u, 0x1754CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1754CCu;
label_1754cc:
    // 0x1754cc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1754ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1754d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1754d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1754d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1754d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1754d8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1754d8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1754dc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1754dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1754e0: 0xc047618  jal         func_11D860
    ctx->pc = 0x1754E0u;
    SET_GPR_U32(ctx, 31, 0x1754E8u);
    ctx->pc = 0x1754E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1754E0u;
    // 0x1754e4: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1754E0u, 0x1754E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1754E8u;
label_1754e8:
    // 0x1754e8: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1754e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1754ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1754ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1754f0: 0x8c24fcd0  lw          $a0, -0x330($at)
    ctx->pc = 0x1754f0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x2BFCD0u));
    // 0x1754f4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1754f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1754f8: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1754f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1754fc: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1754fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x175500: 0xaf8491e0  sw          $a0, -0x6E20($gp)
    ctx->pc = 0x175500u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939104), GPR_U32(ctx, 4));
    // 0x175504: 0xac22d93c  sw          $v0, -0x26C4($at)
    ctx->pc = 0x175504u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x175508: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x175508u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x17550c: 0xa023d938  sb          $v1, -0x26C8($at)
    ctx->pc = 0x17550cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x175510: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x175510u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x175514: 0xa023d939  sb          $v1, -0x26C7($at)
    ctx->pc = 0x175514u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x175518: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x175518u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x17551c: 0xa023d93a  sb          $v1, -0x26C6($at)
    ctx->pc = 0x17551cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x175520: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x175520u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x175524: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x175524u;
    SET_GPR_U32(ctx, 31, 0x17552Cu);
    ctx->pc = 0x175528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175524u;
    // 0x175528: 0xa023d93b  sb          $v1, -0x26C5($at) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294957371), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x175524u, 0x17552Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17552Cu;
label_17552c:
    // 0x17552c: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x17552cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x175530: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x175530u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175534: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x175534u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x175538: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x175538u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17553c: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x17553Cu;
    {
        const bool branch_taken_0x17553c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x175540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17553Cu;
        // 0x175540: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17553c) {
            ctx->pc = 0x175668u;
            goto label_175668;
        }
    }
    ctx->pc = 0x175544u;
label_175544:
    // 0x175544: 0x86220240  lh          $v0, 0x240($s1)
    ctx->pc = 0x175544u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 576)));
    // 0x175548: 0x1444000d  bne         $v0, $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x175548u;
    {
        const bool branch_taken_0x175548 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x17554Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175548u;
        // 0x17554c: 0x3c023f80  lui         $v0, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175548) {
            ctx->pc = 0x175580u;
            goto label_175580;
        }
    }
    ctx->pc = 0x175550u;
    // 0x175550: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x175550u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x175554: 0xac22d93c  sw          $v0, -0x26C4($at)
    ctx->pc = 0x175554u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x175558: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x175558u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x17555c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x17555cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x175560: 0xa023d938  sb          $v1, -0x26C8($at)
    ctx->pc = 0x175560u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x175564: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x175564u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x175568: 0xa023d939  sb          $v1, -0x26C7($at)
    ctx->pc = 0x175568u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x17556c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x17556cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x175570: 0xa023d93a  sb          $v1, -0x26C6($at)
    ctx->pc = 0x175570u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x175574: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x175574u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x175578: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x175578u;
    {
        const bool branch_taken_0x175578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17557Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175578u;
        // 0x17557c: 0xa023d93b  sb          $v1, -0x26C5($at) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 1), 4294957371), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175578) {
            ctx->pc = 0x1755B4u;
            goto label_1755b4;
        }
    }
    ctx->pc = 0x175580u;
label_175580:
    // 0x175580: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x175580u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x175584: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x175584u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x175588: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x175588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x17558c: 0xa023d938  sb          $v1, -0x26C8($at)
    ctx->pc = 0x17558cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x175590: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x175590u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x175594: 0xa022d93b  sb          $v0, -0x26C5($at)
    ctx->pc = 0x175594u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x175598: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x175598u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x17559c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x17559cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1755a0: 0xac22d93c  sw          $v0, -0x26C4($at)
    ctx->pc = 0x1755a0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x1755a4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1755a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1755a8: 0xa023d939  sb          $v1, -0x26C7($at)
    ctx->pc = 0x1755a8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x1755ac: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1755acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1755b0: 0xa023d93a  sb          $v1, -0x26C6($at)
    ctx->pc = 0x1755b0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
label_1755b4:
    // 0x1755b4: 0x0  nop
    ctx->pc = 0x1755b4u;
    // NOP
    // 0x1755b8: 0x24820002  addiu       $v0, $a0, 0x2
    ctx->pc = 0x1755b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x1755bc: 0x2443c  dsll32      $t0, $v0, 16
    ctx->pc = 0x1755bcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1755c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1755c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1755c4: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x1755c4u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x1755c8: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x1755c8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x1755cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1755ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1755d0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1755d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1755d4: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x1755D4u;
    SET_GPR_U32(ctx, 31, 0x1755DCu);
    ctx->pc = 0x1755D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1755D4u;
    // 0x1755d8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x1755D4u, 0x1755DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1755DCu;
label_1755dc:
    // 0x1755dc: 0x141c3c  dsll32      $v1, $s4, 16
    ctx->pc = 0x1755dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) << (32 + 16));
    // 0x1755e0: 0x240b0002  addiu       $t3, $zero, 0x2
    ctx->pc = 0x1755e0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1755e4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1755e4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1755e8: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x1755e8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1755ec: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x1755ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x1755f0: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x1755f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1755f4: 0x3343c  dsll32      $a2, $v1, 16
    ctx->pc = 0x1755f4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1755f8: 0xffab0000  sd          $t3, 0x0($sp)
    ctx->pc = 0x1755f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 11));
    // 0x1755fc: 0xffa40008  sd          $a0, 0x8($sp)
    ctx->pc = 0x1755fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 4));
    // 0x175600: 0x2351821  addu        $v1, $s1, $s5
    ctx->pc = 0x175600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 21)));
    // 0x175604: 0xc46c021c  lwc1        $f12, 0x21C($v1)
    ctx->pc = 0x175604u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 540)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x175608: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x175608u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x17560c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x17560cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175610: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x175610u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x175614: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x175614u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x175618: 0x24080005  addiu       $t0, $zero, 0x5
    ctx->pc = 0x175618u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x17561c: 0xc05bc80  jal         func_16F200
    ctx->pc = 0x17561Cu;
    SET_GPR_U32(ctx, 31, 0x175624u);
    ctx->pc = 0x175620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17561Cu;
    // 0x175620: 0x120502d  daddu       $t2, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F200u, 0x17561Cu, 0x175624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175624u;
label_175624:
    // 0x175624: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x175624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175628: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x175628u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x17562c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x17562cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175630: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x175630u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x175634: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x175634u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x175638: 0x2409000d  addiu       $t1, $zero, 0xD
    ctx->pc = 0x175638u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x17563c: 0x240a000a  addiu       $t2, $zero, 0xA
    ctx->pc = 0x17563cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x175640: 0xc05baa4  jal         func_16EA90
    ctx->pc = 0x175640u;
    SET_GPR_U32(ctx, 31, 0x175648u);
    ctx->pc = 0x175644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175640u;
    // 0x175644: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16EA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16EA90u, 0x175640u, 0x175648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175648u;
label_175648:
    // 0x175648: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x175648u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17564c: 0x26b50004  addiu       $s5, $s5, 0x4
    ctx->pc = 0x17564cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
    // 0x175650: 0x26820022  addiu       $v0, $s4, 0x22
    ctx->pc = 0x175650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 34));
    // 0x175654: 0x2a43c  dsll32      $s4, $v0, 16
    ctx->pc = 0x175654u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) << (32 + 16));
    // 0x175658: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x175658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x17565c: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x17565cu;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x175660: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x175660u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x175664: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x175664u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_175668:
    // 0x175668: 0x12243c  dsll32      $a0, $s2, 16
    ctx->pc = 0x175668u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
    // 0x17566c: 0x13143c  dsll32      $v0, $s3, 16
    ctx->pc = 0x17566cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 16));
    // 0x175670: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x175670u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x175674: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x175674u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x175678: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x175678u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x17567c: 0x1440ffb1  bnez        $v0, . + 4 + (-0x4F << 2)
    ctx->pc = 0x17567Cu;
    {
        const bool branch_taken_0x17567c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17567c) {
            ctx->pc = 0x175544u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_175544;
        }
    }
    ctx->pc = 0x175684u;
    // 0x175684: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x175684u;
    SET_GPR_U32(ctx, 31, 0x17568Cu);
    ctx->pc = 0x175688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175684u;
    // 0x175688: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x175684u, 0x17568Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17568Cu;
label_17568c:
    // 0x17568c: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x17568cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x175690: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x175690u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x175694: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x175694u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175698: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x175698u;
    SET_GPR_U32(ctx, 31, 0x1756A0u);
    ctx->pc = 0x17569Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175698u;
    // 0x17569c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x175698u, 0x1756A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1756A0u;
label_1756a0:
    // 0x1756a0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1756a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1756a4: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1756a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1756a8: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1756a8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1756ac: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1756acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1756b0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1756b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1756b4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1756b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1756b8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1756b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1756bc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1756bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1756c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1756C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1756C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1756C0u;
        // 0x1756c4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1756C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1756C8u;
    // 0x1756c8: 0x0  nop
    ctx->pc = 0x1756c8u;
    // NOP
    // 0x1756cc: 0x0  nop
    ctx->pc = 0x1756ccu;
    // NOP
    ctx->pc = 0x1756d0u;
}
