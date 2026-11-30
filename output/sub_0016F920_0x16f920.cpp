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

// Function: sub_0016F920
// Address: 0x16f920 - 0x16fc10
void sub_0016F920_0x16f920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016F920_0x16f920");
#endif

    switch (ctx->pc) {
        case 0x16f990u: goto label_16f990;
        case 0x16f99cu: goto label_16f99c;
        case 0x16f9acu: goto label_16f9ac;
        case 0x16f9bcu: goto label_16f9bc;
        case 0x16f9ccu: goto label_16f9cc;
        case 0x16f9d4u: goto label_16f9d4;
        case 0x16f9f0u: goto label_16f9f0;
        case 0x16faa8u: goto label_16faa8;
        case 0x16fab0u: goto label_16fab0;
        case 0x16fae0u: goto label_16fae0;
        case 0x16fae8u: goto label_16fae8;
        case 0x16fb3cu: goto label_16fb3c;
        case 0x16fb98u: goto label_16fb98;
        case 0x16fbacu: goto label_16fbac;
        default: break;
    }

    ctx->pc = 0x16f920u;

    // 0x16f920: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x16f920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x16f924: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x16f924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x16f928: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x16f928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x16f92c: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x16f92cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x16f930: 0x3c1e002c  lui         $fp, 0x2C
    ctx->pc = 0x16f930u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)44 << 16));
    // 0x16f934: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x16f934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x16f938: 0x27def9b0  addiu       $fp, $fp, -0x650
    ctx->pc = 0x16f938u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 4294965680));
    // 0x16f93c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x16f93cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x16f940: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x16f940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x16f944: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x16f944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x16f948: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x16f948u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f94c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x16f94cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x16f950: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x16f950u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f954: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x16f954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x16f958: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x16f958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x16f95c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x16f95cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16f960: 0x94a30028  lhu         $v1, 0x28($a1)
    ctx->pc = 0x16f960u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 40)));
    // 0x16f964: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16f964u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f968: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x16f968u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x16f96c: 0x2200a  movz        $a0, $zero, $v0
    ctx->pc = 0x16f96cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
    // 0x16f970: 0x30630008  andi        $v1, $v1, 0x8
    ctx->pc = 0x16f970u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x16f974: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x16f974u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x16f978: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x16F978u;
    {
        const bool branch_taken_0x16f978 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x16F97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F978u;
        // 0x16f97c: 0xa3a200c0  sb          $v0, 0xC0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 192), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f978) {
            ctx->pc = 0x16F990u;
            goto label_16f990;
        }
    }
    ctx->pc = 0x16F980u;
    // 0x16f980: 0x8662000c  lh          $v0, 0xC($s3)
    ctx->pc = 0x16f980u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x16f984: 0xa7a200b0  sh          $v0, 0xB0($sp)
    ctx->pc = 0x16f984u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 176), (uint16_t)GPR_U32(ctx, 2));
    // 0x16f988: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x16F988u;
    {
        const bool branch_taken_0x16f988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16F98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F988u;
        // 0x16f98c: 0x2673002c  addiu       $s3, $s3, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f988) {
            ctx->pc = 0x16F994u;
            goto label_16f994;
        }
    }
    ctx->pc = 0x16F990u;
label_16f990:
    // 0x16f990: 0xa7b100b0  sh          $s1, 0xB0($sp)
    ctx->pc = 0x16f990u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 176), (uint16_t)GPR_U32(ctx, 17));
label_16f994:
    // 0x16f994: 0x10000089  b           . + 4 + (0x89 << 2)
    ctx->pc = 0x16F994u;
    {
        const bool branch_taken_0x16f994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16F998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F994u;
        // 0x16f998: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f994) {
            ctx->pc = 0x16FBBCu;
            goto label_16fbbc;
        }
    }
    ctx->pc = 0x16F99Cu;
label_16f99c:
    // 0x16f99c: 0x12200018  beqz        $s1, . + 4 + (0x18 << 2)
    ctx->pc = 0x16F99Cu;
    {
        const bool branch_taken_0x16f99c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x16F9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F99Cu;
        // 0x16f9a0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f99c) {
            ctx->pc = 0x16FA00u;
            goto label_16fa00;
        }
    }
    ctx->pc = 0x16F9A4u;
    // 0x16f9a4: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x16F9A4u;
    SET_GPR_U32(ctx, 31, 0x16F9ACu);
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x16F9A4u, 0x16F9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F9ACu;
label_16f9ac:
    // 0x16f9ac: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x16f9acu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f9b0: 0x24050044  addiu       $a1, $zero, 0x44
    ctx->pc = 0x16f9b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x16f9b4: 0xc047600  jal         func_11D800
    ctx->pc = 0x16F9B4u;
    SET_GPR_U32(ctx, 31, 0x16F9BCu);
    ctx->pc = 0x16F9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F9B4u;
    // 0x16f9b8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x16F9B4u, 0x16F9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F9BCu;
label_16f9bc:
    // 0x16f9bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16f9bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f9c0: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x16f9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x16f9c4: 0xc04760c  jal         func_11D830
    ctx->pc = 0x16F9C4u;
    SET_GPR_U32(ctx, 31, 0x16F9CCu);
    ctx->pc = 0x16F9C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F9C4u;
    // 0x16f9c8: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x16F9C4u, 0x16F9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F9CCu;
label_16f9cc:
    // 0x16f9cc: 0xc046650  jal         func_119940
    ctx->pc = 0x16F9CCu;
    SET_GPR_U32(ctx, 31, 0x16F9D4u);
    ctx->pc = 0x16F9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F9CCu;
    // 0x16f9d0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x16F9CCu, 0x16F9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F9D4u;
label_16f9d4:
    // 0x16f9d4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x16f9d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x16f9d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16f9d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f9dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16f9dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16f9e0: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x16f9e0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x16f9e4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x16f9e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x16f9e8: 0xc047618  jal         func_11D860
    ctx->pc = 0x16F9E8u;
    SET_GPR_U32(ctx, 31, 0x16F9F0u);
    ctx->pc = 0x16F9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F9E8u;
    // 0x16f9ec: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x16F9E8u, 0x16F9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F9F0u;
label_16f9f0:
    // 0x16f9f0: 0x96770000  lhu         $s7, 0x0($s3)
    ctx->pc = 0x16f9f0u;
    SET_GPR_ZE32(ctx, 23, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x16f9f4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x16f9f4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f9f8: 0x96760002  lhu         $s6, 0x2($s3)
    ctx->pc = 0x16f9f8u;
    SET_GPR_ZE32(ctx, 22, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x16f9fc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x16f9fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16fa00:
    // 0x16fa00: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x16fa00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x16fa04: 0xaf8091d8  sw          $zero, -0x6E28($gp)
    ctx->pc = 0x16fa04u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939096), GPR_U32(ctx, 0));
    // 0x16fa08: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16fa08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16fa0c: 0xa78391e4  sh          $v1, -0x6E1C($gp)
    ctx->pc = 0x16fa0cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 3));
    // 0x16fa10: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x16fa10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x16fa14: 0x92630020  lbu         $v1, 0x20($s3)
    ctx->pc = 0x16fa14u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x16fa18: 0xa023d938  sb          $v1, -0x26C8($at)
    ctx->pc = 0x16fa18u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x16fa1c: 0x92630021  lbu         $v1, 0x21($s3)
    ctx->pc = 0x16fa1cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 33)));
    // 0x16fa20: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16fa20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16fa24: 0xa023d939  sb          $v1, -0x26C7($at)
    ctx->pc = 0x16fa24u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x16fa28: 0x92630022  lbu         $v1, 0x22($s3)
    ctx->pc = 0x16fa28u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 34)));
    // 0x16fa2c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16fa2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16fa30: 0xa023d93a  sb          $v1, -0x26C6($at)
    ctx->pc = 0x16fa30u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x16fa34: 0x92630023  lbu         $v1, 0x23($s3)
    ctx->pc = 0x16fa34u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 35)));
    // 0x16fa38: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16fa38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16fa3c: 0xa023d93b  sb          $v1, -0x26C5($at)
    ctx->pc = 0x16fa3cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x16fa40: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16fa40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16fa44: 0xac22d93c  sw          $v0, -0x26C4($at)
    ctx->pc = 0x16fa44u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x16fa48: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x16fa48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x16fa4c: 0xaf8291e0  sw          $v0, -0x6E20($gp)
    ctx->pc = 0x16fa4cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939104), GPR_U32(ctx, 2));
    // 0x16fa50: 0xaf9e91d4  sw          $fp, -0x6E2C($gp)
    ctx->pc = 0x16fa50u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939092), GPR_U32(ctx, 30));
    // 0x16fa54: 0x9262001d  lbu         $v0, 0x1D($s3)
    ctx->pc = 0x16fa54u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 29)));
    // 0x16fa58: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x16fa58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x16fa5c: 0x3c21021  addu        $v0, $fp, $v0
    ctx->pc = 0x16fa5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x16fa60: 0x24420024  addiu       $v0, $v0, 0x24
    ctx->pc = 0x16fa60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
    // 0x16fa64: 0xaf8291d0  sw          $v0, -0x6E30($gp)
    ctx->pc = 0x16fa64u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939088), GPR_U32(ctx, 2));
    // 0x16fa68: 0x96630028  lhu         $v1, 0x28($s3)
    ctx->pc = 0x16fa68u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 40)));
    // 0x16fa6c: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x16fa6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x16fa70: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x16FA70u;
    {
        const bool branch_taken_0x16fa70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16fa70) {
            ctx->pc = 0x16FAB0u;
            goto label_16fab0;
        }
    }
    ctx->pc = 0x16FA78u;
    // 0x16fa78: 0x9262001a  lbu         $v0, 0x1A($s3)
    ctx->pc = 0x16fa78u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 26)));
    // 0x16fa7c: 0xc66c0004  lwc1        $f12, 0x4($s3)
    ctx->pc = 0x16fa7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x16fa80: 0x9268001c  lbu         $t0, 0x1C($s3)
    ctx->pc = 0x16fa80u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x16fa84: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x16fa84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16fa88: 0x86650010  lh          $a1, 0x10($s3)
    ctx->pc = 0x16fa88u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x16fa8c: 0x86660012  lh          $a2, 0x12($s3)
    ctx->pc = 0x16fa8cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 18)));
    // 0x16fa90: 0x8e670014  lw          $a3, 0x14($s3)
    ctx->pc = 0x16fa90u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x16fa94: 0x866a000c  lh          $t2, 0xC($s3)
    ctx->pc = 0x16fa94u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x16fa98: 0x34420080  ori         $v0, $v0, 0x80
    ctx->pc = 0x16fa98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
    // 0x16fa9c: 0x866b000e  lh          $t3, 0xE($s3)
    ctx->pc = 0x16fa9cu;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 14)));
    // 0x16faa0: 0xc05dbfc  jal         func_176FF0
    ctx->pc = 0x16FAA0u;
    SET_GPR_U32(ctx, 31, 0x16FAA8u);
    ctx->pc = 0x16FAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16FAA0u;
    // 0x16faa4: 0x3049ffff  andi        $t1, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x176FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176FF0u, 0x16FAA0u, 0x16FAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16FAA8u;
label_16faa8:
    // 0x16faa8: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x16FAA8u;
    {
        const bool branch_taken_0x16faa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16FAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FAA8u;
        // 0x16faac: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16faa8) {
            ctx->pc = 0x16FB40u;
            goto label_16fb40;
        }
    }
    ctx->pc = 0x16FAB0u;
label_16fab0:
    // 0x16fab0: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x16fab0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x16fab4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x16FAB4u;
    {
        const bool branch_taken_0x16fab4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16fab4) {
            ctx->pc = 0x16FAE8u;
            goto label_16fae8;
        }
    }
    ctx->pc = 0x16FABCu;
    // 0x16fabc: 0x9268001c  lbu         $t0, 0x1C($s3)
    ctx->pc = 0x16fabcu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x16fac0: 0x9269001a  lbu         $t1, 0x1A($s3)
    ctx->pc = 0x16fac0u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 26)));
    // 0x16fac4: 0x86650010  lh          $a1, 0x10($s3)
    ctx->pc = 0x16fac4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x16fac8: 0x86660012  lh          $a2, 0x12($s3)
    ctx->pc = 0x16fac8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 18)));
    // 0x16facc: 0x8e670014  lw          $a3, 0x14($s3)
    ctx->pc = 0x16faccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x16fad0: 0x866a000c  lh          $t2, 0xC($s3)
    ctx->pc = 0x16fad0u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x16fad4: 0x866b000e  lh          $t3, 0xE($s3)
    ctx->pc = 0x16fad4u;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 14)));
    // 0x16fad8: 0xc05baa4  jal         func_16EA90
    ctx->pc = 0x16FAD8u;
    SET_GPR_U32(ctx, 31, 0x16FAE0u);
    ctx->pc = 0x16FADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16FAD8u;
    // 0x16fadc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16EA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16EA90u, 0x16FAD8u, 0x16FAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16FAE0u;
label_16fae0:
    // 0x16fae0: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x16FAE0u;
    {
        const bool branch_taken_0x16fae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16FAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FAE0u;
        // 0x16fae4: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16fae0) {
            ctx->pc = 0x16FB40u;
            goto label_16fb40;
        }
    }
    ctx->pc = 0x16FAE8u;
label_16fae8:
    // 0x16fae8: 0x30620008  andi        $v0, $v1, 0x8
    ctx->pc = 0x16fae8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x16faec: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x16FAECu;
    {
        const bool branch_taken_0x16faec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16faec) {
            ctx->pc = 0x16FB40u;
            goto label_16fb40;
        }
    }
    ctx->pc = 0x16FAF4u;
    // 0x16faf4: 0x93a200c0  lbu         $v0, 0xC0($sp)
    ctx->pc = 0x16faf4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x16faf8: 0x8663000c  lh          $v1, 0xC($s3)
    ctx->pc = 0x16faf8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x16fafc: 0x40102d  daddu       $v0, $v0, $zero
    ctx->pc = 0x16fafcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16fb00: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x16fb00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x16fb04: 0xffa30000  sd          $v1, 0x0($sp)
    ctx->pc = 0x16fb04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 3));
    // 0x16fb08: 0x34420080  ori         $v0, $v0, 0x80
    ctx->pc = 0x16fb08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
    // 0x16fb0c: 0x304a00ff  andi        $t2, $v0, 0xFF
    ctx->pc = 0x16fb0cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16fb10: 0x8662000e  lh          $v0, 0xE($s3)
    ctx->pc = 0x16fb10u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 14)));
    // 0x16fb14: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x16fb14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x16fb18: 0x9268001a  lbu         $t0, 0x1A($s3)
    ctx->pc = 0x16fb18u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 26)));
    // 0x16fb1c: 0xc66c0004  lwc1        $f12, 0x4($s3)
    ctx->pc = 0x16fb1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x16fb20: 0x9269001b  lbu         $t1, 0x1B($s3)
    ctx->pc = 0x16fb20u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 27)));
    // 0x16fb24: 0x926b001c  lbu         $t3, 0x1C($s3)
    ctx->pc = 0x16fb24u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x16fb28: 0x86650010  lh          $a1, 0x10($s3)
    ctx->pc = 0x16fb28u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x16fb2c: 0x86660012  lh          $a2, 0x12($s3)
    ctx->pc = 0x16fb2cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 18)));
    // 0x16fb30: 0x8e670014  lw          $a3, 0x14($s3)
    ctx->pc = 0x16fb30u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x16fb34: 0xc05bc80  jal         func_16F200
    ctx->pc = 0x16FB34u;
    SET_GPR_U32(ctx, 31, 0x16FB3Cu);
    ctx->pc = 0x16FB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16FB34u;
    // 0x16fb38: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F200u, 0x16FB34u, 0x16FB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16FB3Cu;
label_16fb3c:
    // 0x16fb3c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x16fb3cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_16fb40:
    // 0x16fb40: 0x26a2ffff  addiu       $v0, $s5, -0x1
    ctx->pc = 0x16fb40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
    // 0x16fb44: 0x16420003  bne         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x16FB44u;
    {
        const bool branch_taken_0x16fb44 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x16fb44) {
            ctx->pc = 0x16FB54u;
            goto label_16fb54;
        }
    }
    ctx->pc = 0x16FB4Cu;
    // 0x16fb4c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x16FB4Cu;
    {
        const bool branch_taken_0x16fb4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16FB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FB4Cu;
        // 0x16fb50: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16fb4c) {
            ctx->pc = 0x16FB84u;
            goto label_16fb84;
        }
    }
    ctx->pc = 0x16FB54u;
label_16fb54:
    // 0x16fb54: 0x0  nop
    ctx->pc = 0x16fb54u;
    // NOP
    // 0x16fb58: 0x2673002c  addiu       $s3, $s3, 0x2C
    ctx->pc = 0x16fb58u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 44));
    // 0x16fb5c: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x16fb5cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x16fb60: 0x32e3ffff  andi        $v1, $s7, 0xFFFF
    ctx->pc = 0x16fb60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)65535);
    // 0x16fb64: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x16FB64u;
    {
        const bool branch_taken_0x16fb64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x16fb64) {
            ctx->pc = 0x16FB7Cu;
            goto label_16fb7c;
        }
    }
    ctx->pc = 0x16FB6Cu;
    // 0x16fb6c: 0x96620002  lhu         $v0, 0x2($s3)
    ctx->pc = 0x16fb6cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x16fb70: 0x32c3ffff  andi        $v1, $s6, 0xFFFF
    ctx->pc = 0x16fb70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)65535);
    // 0x16fb74: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x16FB74u;
    {
        const bool branch_taken_0x16fb74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x16fb74) {
            ctx->pc = 0x16FB84u;
            goto label_16fb84;
        }
    }
    ctx->pc = 0x16FB7Cu;
label_16fb7c:
    // 0x16fb7c: 0x0  nop
    ctx->pc = 0x16fb7cu;
    // NOP
    // 0x16fb80: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x16fb80u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_16fb84:
    // 0x16fb84: 0x0  nop
    ctx->pc = 0x16fb84u;
    // NOP
    // 0x16fb88: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x16FB88u;
    {
        const bool branch_taken_0x16fb88 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x16FB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FB88u;
        // 0x16fb8c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16fb88) {
            ctx->pc = 0x16FBACu;
            goto label_16fbac;
        }
    }
    ctx->pc = 0x16FB90u;
    // 0x16fb90: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x16FB90u;
    SET_GPR_U32(ctx, 31, 0x16FB98u);
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x16FB90u, 0x16FB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16FB98u;
label_16fb98:
    // 0x16fb98: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x16fb98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16fb9c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x16fb9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16fba0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x16fba0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16fba4: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x16FBA4u;
    SET_GPR_U32(ctx, 31, 0x16FBACu);
    ctx->pc = 0x16FBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16FBA4u;
    // 0x16fba8: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x16FBA4u, 0x16FBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16FBACu;
label_16fbac:
    // 0x16fbac: 0x0  nop
    ctx->pc = 0x16fbacu;
    // NOP
    // 0x16fbb0: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x16fbb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x16fbb4: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x16fbb4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x16fbb8: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x16fbb8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_16fbbc:
    // 0x16fbbc: 0x0  nop
    ctx->pc = 0x16fbbcu;
    // NOP
    // 0x16fbc0: 0x87a200b0  lh          $v0, 0xB0($sp)
    ctx->pc = 0x16fbc0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x16fbc4: 0x10943c  dsll32      $s2, $s0, 16
    ctx->pc = 0x16fbc4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 16) << (32 + 16));
    // 0x16fbc8: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x16fbc8u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x16fbcc: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x16fbccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16fbd0: 0x255102a  slt         $v0, $s2, $s5
    ctx->pc = 0x16fbd0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x16fbd4: 0x1440ff71  bnez        $v0, . + 4 + (-0x8F << 2)
    ctx->pc = 0x16FBD4u;
    {
        const bool branch_taken_0x16fbd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16FBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FBD4u;
        // 0x16fbd8: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16fbd4) {
            ctx->pc = 0x16F99Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16f99c;
        }
    }
    ctx->pc = 0x16FBDCu;
    // 0x16fbdc: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x16fbdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x16fbe0: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x16fbe0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x16fbe4: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x16fbe4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x16fbe8: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x16fbe8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x16fbec: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x16fbecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x16fbf0: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x16fbf0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x16fbf4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x16fbf4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x16fbf8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x16fbf8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x16fbfc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x16fbfcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16fc00: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x16fc00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16fc04: 0x3e00008  jr          $ra
    ctx->pc = 0x16FC04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16FC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FC04u;
        // 0x16fc08: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16FC04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16FC0Cu;
    // 0x16fc0c: 0x0  nop
    ctx->pc = 0x16fc0cu;
    // NOP
    ctx->pc = 0x16fc10u;
}
