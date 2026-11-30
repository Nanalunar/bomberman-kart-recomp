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

// Function: sub_0023AF70
// Address: 0x23af70 - 0x23b180
void sub_0023AF70_0x23af70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023AF70_0x23af70");
#endif

    switch (ctx->pc) {
        case 0x23af90u: goto label_23af90;
        case 0x23aff4u: goto label_23aff4;
        case 0x23b050u: goto label_23b050;
        case 0x23b0c8u: goto label_23b0c8;
        case 0x23b11cu: goto label_23b11c;
        default: break;
    }

    ctx->pc = 0x23af70u;

    // 0x23af70: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x23af70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x23af74: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23af74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x23af78: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x23af78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x23af7c: 0xa7a40030  sh          $a0, 0x30($sp)
    ctx->pc = 0x23af7cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 4));
    // 0x23af80: 0xafa50040  sw          $a1, 0x40($sp)
    ctx->pc = 0x23af80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 5));
    // 0x23af84: 0x27a40028  addiu       $a0, $sp, 0x28
    ctx->pc = 0x23af84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x23af88: 0xc08e768  jal         func_239DA0
    ctx->pc = 0x23AF88u;
    SET_GPR_U32(ctx, 31, 0x23AF90u);
    ctx->pc = 0x239DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239DA0u, 0x23AF88u, 0x23AF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AF90u;
label_23af90:
    // 0x23af90: 0x87a20028  lh          $v0, 0x28($sp)
    ctx->pc = 0x23af90u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x23af94: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23af94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23af98: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23af98u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23af9c: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x23AF9Cu;
    {
        const bool branch_taken_0x23af9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23af9c) {
            ctx->pc = 0x23AFF4u;
            goto label_23aff4;
        }
    }
    ctx->pc = 0x23AFA4u;
    // 0x23afa4: 0x87a2002a  lh          $v0, 0x2A($sp)
    ctx->pc = 0x23afa4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 42)));
    // 0x23afa8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23afa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23afac: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23afacu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23afb0: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x23AFB0u;
    {
        const bool branch_taken_0x23afb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23afb0) {
            ctx->pc = 0x23AFF4u;
            goto label_23aff4;
        }
    }
    ctx->pc = 0x23AFB8u;
    // 0x23afb8: 0x87a2002c  lh          $v0, 0x2C($sp)
    ctx->pc = 0x23afb8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x23afbc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23afbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23afc0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23afc0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23afc4: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x23AFC4u;
    {
        const bool branch_taken_0x23afc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23afc4) {
            ctx->pc = 0x23AFF4u;
            goto label_23aff4;
        }
    }
    ctx->pc = 0x23AFCCu;
    // 0x23afcc: 0x87a2002e  lh          $v0, 0x2E($sp)
    ctx->pc = 0x23afccu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 46)));
    // 0x23afd0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23afd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23afd4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23afd4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23afd8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x23AFD8u;
    {
        const bool branch_taken_0x23afd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23afd8) {
            ctx->pc = 0x23AFF4u;
            goto label_23aff4;
        }
    }
    ctx->pc = 0x23AFE0u;
    // 0x23afe0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x23afe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23afe4: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x23afe4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23afe8: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x23afe8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x23afec: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x23AFECu;
    {
        const bool branch_taken_0x23afec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23afec) {
            ctx->pc = 0x23B164u;
            goto label_23b164;
        }
    }
    ctx->pc = 0x23AFF4u;
label_23aff4:
    // 0x23aff4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23aff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23aff8: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23aff8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23affc: 0xa4222db0  sh          $v0, 0x2DB0($at)
    ctx->pc = 0x23affcu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x292DB0u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x292DB0u, _value); } while (0);
    // 0x23b000: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x23b000u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23b004: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23b004u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23b008: 0xa4222db2  sh          $v0, 0x2DB2($at)
    ctx->pc = 0x23b008u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x292DB2u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x292DB2u, _value); } while (0);
    // 0x23b00c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23b00cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23b010: 0xa4202db4  sh          $zero, 0x2DB4($at)
    ctx->pc = 0x23b010u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x292DB4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x292DB4u, _value); } while (0);
    // 0x23b014: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23b014u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23b018: 0xa4202db6  sh          $zero, 0x2DB6($at)
    ctx->pc = 0x23b018u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x292DB6u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x292DB6u, _value); } while (0);
    // 0x23b01c: 0x27a20028  addiu       $v0, $sp, 0x28
    ctx->pc = 0x23b01cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x23b020: 0x3c060029  lui         $a2, 0x29
    ctx->pc = 0x23b020u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)41 << 16));
    // 0x23b024: 0x24c62dc2  addiu       $a2, $a2, 0x2DC2
    ctx->pc = 0x23b024u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11714));
    // 0x23b028: 0x84450000  lh          $a1, 0x0($v0)
    ctx->pc = 0x23b028u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23b02c: 0x84440002  lh          $a0, 0x2($v0)
    ctx->pc = 0x23b02cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x23b030: 0x84430004  lh          $v1, 0x4($v0)
    ctx->pc = 0x23b030u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x23b034: 0x84420006  lh          $v0, 0x6($v0)
    ctx->pc = 0x23b034u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x23b038: 0xa4c50000  sh          $a1, 0x0($a2)
    ctx->pc = 0x23b038u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x292DC2u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x292DC2u, _value); } while (0);
    // 0x23b03c: 0xa4c40002  sh          $a0, 0x2($a2)
    ctx->pc = 0x23b03cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x292DC4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x292DC4u, _value); } while (0);
    // 0x23b040: 0xa4c30004  sh          $v1, 0x4($a2)
    ctx->pc = 0x23b040u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x292DC6u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x292DC6u, _value); } while (0);
    // 0x23b044: 0xa4c20006  sh          $v0, 0x6($a2)
    ctx->pc = 0x23b044u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x292DC8u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x292DC8u, _value); } while (0);
    // 0x23b048: 0xc08e734  jal         func_239CD0
    ctx->pc = 0x23B048u;
    SET_GPR_U32(ctx, 31, 0x23B050u);
    ctx->pc = 0x239CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239CD0u, 0x23B048u, 0x23B050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B050u;
label_23b050:
    // 0x23b050: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23b050u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23b054: 0xa4222db8  sh          $v0, 0x2DB8($at)
    ctx->pc = 0x23b054u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x292DB8u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x292DB8u, _value); } while (0);
    // 0x23b058: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x23b058u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23b05c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23b05cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23b060: 0xac222dbc  sw          $v0, 0x2DBC($at)
    ctx->pc = 0x23b060u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x292DBCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x292DBCu, _value); } while (0);
    // 0x23b064: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x23b064u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23b068: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x23b068u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23b06c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23b06cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23b070: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x23b070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x23b074: 0x14620014  bne         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x23B074u;
    {
        const bool branch_taken_0x23b074 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23b074) {
            ctx->pc = 0x23B0C8u;
            goto label_23b0c8;
        }
    }
    ctx->pc = 0x23B07Cu;
    // 0x23b07c: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x23b07cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23b080: 0x2444ffe7  addiu       $a0, $v0, -0x19
    ctx->pc = 0x23b080u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967271));
    // 0x23b084: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x23b084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x23b088: 0x3c022492  lui         $v0, 0x2492
    ctx->pc = 0x23b088u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)9362 << 16));
    // 0x23b08c: 0x34424925  ori         $v0, $v0, 0x4925
    ctx->pc = 0x23b08cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18725);
    // 0x23b090: 0x440019  multu       $v0, $a0
    ctx->pc = 0x23b090u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x23b094: 0x0  nop
    ctx->pc = 0x23b094u;
    // NOP
    // 0x23b098: 0x0  nop
    ctx->pc = 0x23b098u;
    // NOP
    // 0x23b09c: 0x1810  mfhi        $v1
    ctx->pc = 0x23b09cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x23b0a0: 0x831023  subu        $v0, $a0, $v1
    ctx->pc = 0x23b0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x23b0a4: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x23b0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x23b0a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23b0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23b0ac: 0x21082  srl         $v0, $v0, 2
    ctx->pc = 0x23b0acu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 2));
    // 0x23b0b0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23b0b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23b0b4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23b0b4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23b0b8: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23b0b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23b0bc: 0xa4222dc0  sh          $v0, 0x2DC0($at)
    ctx->pc = 0x23b0bcu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x292DC0u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x292DC0u, _value); } while (0);
    // 0x23b0c0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x23B0C0u;
    {
        const bool branch_taken_0x23b0c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b0c0) {
            ctx->pc = 0x23B104u;
            goto label_23b104;
        }
    }
    ctx->pc = 0x23B0C8u;
label_23b0c8:
    // 0x23b0c8: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x23b0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23b0cc: 0x2443ffe7  addiu       $v1, $v0, -0x19
    ctx->pc = 0x23b0ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967271));
    // 0x23b0d0: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23b0d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23b0d4: 0x84222db8  lh          $v0, 0x2DB8($at)
    ctx->pc = 0x23b0d4u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x292DB8u));
    // 0x23b0d8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23b0d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23b0dc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23b0dcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23b0e0: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x23b0e0u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x23b0e4: 0x0  nop
    ctx->pc = 0x23b0e4u;
    // NOP
    // 0x23b0e8: 0x0  nop
    ctx->pc = 0x23b0e8u;
    // NOP
    // 0x23b0ec: 0x1012  mflo        $v0
    ctx->pc = 0x23b0ecu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x23b0f0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23b0f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23b0f4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23b0f4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23b0f8: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x23b0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x23b0fc: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23b0fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23b100: 0xa4222dc0  sh          $v0, 0x2DC0($at)
    ctx->pc = 0x23b100u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x292DC0u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x292DC0u, _value); } while (0);
label_23b104:
    // 0x23b104: 0x3c040024  lui         $a0, 0x24
    ctx->pc = 0x23b104u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36 << 16));
    // 0x23b108: 0x2484a590  addiu       $a0, $a0, -0x5A70
    ctx->pc = 0x23b108u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944144));
    // 0x23b10c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x23b10cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23b110: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x23b110u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23b114: 0xc083068  jal         func_20C1A0
    ctx->pc = 0x23B114u;
    SET_GPR_U32(ctx, 31, 0x23B11Cu);
    ctx->pc = 0x20C1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C1A0u, 0x23B114u, 0x23B11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B11Cu;
label_23b11c:
    // 0x23b11c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23b11cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23b120: 0xac222dcc  sw          $v0, 0x2DCC($at)
    ctx->pc = 0x23b120u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x292DCCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x292DCCu, _value); } while (0);
    // 0x23b124: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x23b124u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x23b128: 0x24632db0  addiu       $v1, $v1, 0x2DB0
    ctx->pc = 0x23b128u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11696));
    // 0x23b12c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23b12cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23b130: 0x8c222dcc  lw          $v0, 0x2DCC($at)
    ctx->pc = 0x23b130u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x292DCCu));
    // 0x23b134: 0xac430028  sw          $v1, 0x28($v0)
    ctx->pc = 0x23b134u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 3));
    // 0x23b138: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x23b138u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23b13c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23b13cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23b140: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23b140u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23b144: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x23b144u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23b148: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x23b148u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x23b14c: 0x24420720  addiu       $v0, $v0, 0x720
    ctx->pc = 0x23b14cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1824));
    // 0x23b150: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23b150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23b154: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x23b154u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23b158: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23b158u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23b15c: 0x8c222dcc  lw          $v0, 0x2DCC($at)
    ctx->pc = 0x23b15cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x292DCCu));
    // 0x23b160: 0xac430024  sw          $v1, 0x24($v0)
    ctx->pc = 0x23b160u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 3));
label_23b164:
    // 0x23b164: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x23b164u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b168: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23b168u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23b16c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x23b16cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23b170: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x23b170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x23b174: 0x3e00008  jr          $ra
    ctx->pc = 0x23B174u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B174u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23B17Cu;
    // 0x23b17c: 0x0  nop
    ctx->pc = 0x23b17cu;
    // NOP
    ctx->pc = 0x23b180u;
}
