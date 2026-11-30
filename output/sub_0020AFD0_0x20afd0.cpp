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

// Function: sub_0020AFD0
// Address: 0x20afd0 - 0x20bbc0
void sub_0020AFD0_0x20afd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020AFD0_0x20afd0");
#endif

    switch (ctx->pc) {
        case 0x20b020u: goto label_20b020;
        case 0x20b034u: goto label_20b034;
        case 0x20b230u: goto label_20b230;
        case 0x20b394u: goto label_20b394;
        case 0x20b3c0u: goto label_20b3c0;
        case 0x20b41cu: goto label_20b41c;
        case 0x20b4b0u: goto label_20b4b0;
        case 0x20b5a0u: goto label_20b5a0;
        case 0x20b750u: goto label_20b750;
        case 0x20b7a4u: goto label_20b7a4;
        case 0x20b7b0u: goto label_20b7b0;
        case 0x20b7c8u: goto label_20b7c8;
        case 0x20b808u: goto label_20b808;
        case 0x20b82cu: goto label_20b82c;
        case 0x20b858u: goto label_20b858;
        case 0x20b900u: goto label_20b900;
        case 0x20b998u: goto label_20b998;
        case 0x20ba30u: goto label_20ba30;
        case 0x20bae8u: goto label_20bae8;
        case 0x20bb28u: goto label_20bb28;
        case 0x20bb4cu: goto label_20bb4c;
        default: break;
    }

    ctx->pc = 0x20afd0u;

    // 0x20afd0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x20afd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x20afd4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x20afd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x20afd8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x20afd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x20afdc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x20afdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x20afe0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x20afe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x20afe4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x20afe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x20afe8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x20afe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x20afec: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x20afecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x20aff0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x20aff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x20aff4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20aff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20aff8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20aff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20affc: 0xafa400b0  sw          $a0, 0xB0($sp)
    ctx->pc = 0x20affcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 4));
    // 0x20b000: 0x8f8393ec  lw          $v1, -0x6C14($gp)
    ctx->pc = 0x20b000u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939628)));
    // 0x20b004: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x20b004u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b008: 0xafa000ac  sw          $zero, 0xAC($sp)
    ctx->pc = 0x20b008u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 0));
    // 0x20b00c: 0x8f83929c  lw          $v1, -0x6D64($gp)
    ctx->pc = 0x20b00cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939292)));
    // 0x20b010: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x20B010u;
    {
        const bool branch_taken_0x20b010 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20b010) {
            ctx->pc = 0x20B020u;
            goto label_20b020;
        }
    }
    ctx->pc = 0x20B018u;
    // 0x20b018: 0xc082988  jal         func_20A620
    ctx->pc = 0x20B018u;
    SET_GPR_U32(ctx, 31, 0x20B020u);
    ctx->pc = 0x20A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A620u, 0x20B018u, 0x20B020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B020u;
label_20b020:
    // 0x20b020: 0xaf80929c  sw          $zero, -0x6D64($gp)
    ctx->pc = 0x20b020u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939292), GPR_U32(ctx, 0));
    // 0x20b024: 0x8f839448  lw          $v1, -0x6BB8($gp)
    ctx->pc = 0x20b024u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939720)));
    // 0x20b028: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x20b028u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b02c: 0x100002d2  b           . + 4 + (0x2D2 << 2)
    ctx->pc = 0x20B02Cu;
    {
        const bool branch_taken_0x20b02c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20b02c) {
            ctx->pc = 0x20BB78u;
            goto label_20bb78;
        }
    }
    ctx->pc = 0x20B034u;
label_20b034:
    // 0x20b034: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x20b034u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x20b038: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x20b038u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x20b03c: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x20b03cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x20b040: 0x146002cb  bnez        $v1, . + 4 + (0x2CB << 2)
    ctx->pc = 0x20B040u;
    {
        const bool branch_taken_0x20b040 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20b040) {
            ctx->pc = 0x20BB70u;
            goto label_20bb70;
        }
    }
    ctx->pc = 0x20B048u;
    // 0x20b048: 0x92230064  lbu         $v1, 0x64($s1)
    ctx->pc = 0x20b048u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 100)));
    // 0x20b04c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x20b04cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20b050: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x20b050u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20b054: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x20b054u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x20b058: 0x2463e1c0  addiu       $v1, $v1, -0x1E40
    ctx->pc = 0x20b058u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959552));
    // 0x20b05c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20b05cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20b060: 0x8c7e0000  lw          $fp, 0x0($v1)
    ctx->pc = 0x20b060u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20b064: 0x13c002c2  beqz        $fp, . + 4 + (0x2C2 << 2)
    ctx->pc = 0x20B064u;
    {
        const bool branch_taken_0x20b064 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x20b064) {
            ctx->pc = 0x20BB70u;
            goto label_20bb70;
        }
    }
    ctx->pc = 0x20B06Cu;
    // 0x20b06c: 0x92230064  lbu         $v1, 0x64($s1)
    ctx->pc = 0x20b06cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 100)));
    // 0x20b070: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x20b070u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20b074: 0x3a080  sll         $s4, $v1, 2
    ctx->pc = 0x20b074u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20b078: 0x3c030028  lui         $v1, 0x28
    ctx->pc = 0x20b078u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)40 << 16));
    // 0x20b07c: 0x24638090  addiu       $v1, $v1, -0x7F70
    ctx->pc = 0x20b07cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294934672));
    // 0x20b080: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x20b080u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x20b084: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x20b084u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20b088: 0x108002b9  beqz        $a0, . + 4 + (0x2B9 << 2)
    ctx->pc = 0x20B088u;
    {
        const bool branch_taken_0x20b088 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x20b088) {
            ctx->pc = 0x20BB70u;
            goto label_20bb70;
        }
    }
    ctx->pc = 0x20B090u;
    // 0x20b090: 0x92230064  lbu         $v1, 0x64($s1)
    ctx->pc = 0x20b090u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 100)));
    // 0x20b094: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x20b094u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20b098: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x20b098u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x20b09c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x20b09cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x20b0a0: 0x2463e1c0  addiu       $v1, $v1, -0x1E40
    ctx->pc = 0x20b0a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959552));
    // 0x20b0a4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20b0a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20b0a8: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x20b0a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20b0ac: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x20b0acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x20b0b0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x20b0b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x20b0b4: 0x42082  srl         $a0, $a0, 2
    ctx->pc = 0x20b0b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 2));
    // 0x20b0b8: 0x9623000a  lhu         $v1, 0xA($s1)
    ctx->pc = 0x20b0b8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x20b0bc: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x20b0bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x20b0c0: 0x64082b  sltu        $at, $v1, $a0
    ctx->pc = 0x20b0c0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x20b0c4: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x20B0C4u;
    {
        const bool branch_taken_0x20b0c4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x20b0c4) {
            ctx->pc = 0x20B0D0u;
            goto label_20b0d0;
        }
    }
    ctx->pc = 0x20B0CCu;
    // 0x20b0cc: 0xa620000a  sh          $zero, 0xA($s1)
    ctx->pc = 0x20b0ccu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 10), (uint16_t)GPR_U32(ctx, 0));
label_20b0d0:
    // 0x20b0d0: 0x92230064  lbu         $v1, 0x64($s1)
    ctx->pc = 0x20b0d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 100)));
    // 0x20b0d4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x20b0d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20b0d8: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x20b0d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20b0dc: 0x3c030028  lui         $v1, 0x28
    ctx->pc = 0x20b0dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)40 << 16));
    // 0x20b0e0: 0x24638090  addiu       $v1, $v1, -0x7F70
    ctx->pc = 0x20b0e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294934672));
    // 0x20b0e4: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x20b0e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20b0e8: 0x9623000a  lhu         $v1, 0xA($s1)
    ctx->pc = 0x20b0e8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x20b0ec: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x20b0ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x20b0f0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x20b0f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x20b0f4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20b0f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20b0f8: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x20b0f8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20b0fc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x20b0fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20b100: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x20b100u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x20b104: 0x60b82d  daddu       $s7, $v1, $zero
    ctx->pc = 0x20b104u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b108: 0x12e00299  beqz        $s7, . + 4 + (0x299 << 2)
    ctx->pc = 0x20B108u;
    {
        const bool branch_taken_0x20b108 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x20b108) {
            ctx->pc = 0x20BB70u;
            goto label_20bb70;
        }
    }
    ctx->pc = 0x20B110u;
    // 0x20b110: 0x92230064  lbu         $v1, 0x64($s1)
    ctx->pc = 0x20b110u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 100)));
    // 0x20b114: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x20b114u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20b118: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x20b118u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20b11c: 0x3c030028  lui         $v1, 0x28
    ctx->pc = 0x20b11cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)40 << 16));
    // 0x20b120: 0x246380b0  addiu       $v1, $v1, -0x7F50
    ctx->pc = 0x20b120u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294934704));
    // 0x20b124: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x20b124u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20b128: 0x9623000a  lhu         $v1, 0xA($s1)
    ctx->pc = 0x20b128u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x20b12c: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x20b12cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x20b130: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x20b130u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20b134: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x20b134u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x20b138: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x20b138u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20b13c: 0x8ca60000  lw          $a2, 0x0($a1)
    ctx->pc = 0x20b13cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x20b140: 0x92230064  lbu         $v1, 0x64($s1)
    ctx->pc = 0x20b140u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 100)));
    // 0x20b144: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x20b144u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20b148: 0x53880  sll         $a3, $a1, 2
    ctx->pc = 0x20b148u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x20b14c: 0x3c030028  lui         $v1, 0x28
    ctx->pc = 0x20b14cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)40 << 16));
    // 0x20b150: 0x246380b0  addiu       $v1, $v1, -0x7F50
    ctx->pc = 0x20b150u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294934704));
    // 0x20b154: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x20b154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x20b158: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x20b158u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20b15c: 0x662021  addu        $a0, $v1, $a2
    ctx->pc = 0x20b15cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x20b160: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x20b160u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b164: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x20b164u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x20b168: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x20b168u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b16c: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x20b16cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x20b170: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x20b170u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x20b174: 0x14650092  bne         $v1, $a1, . + 4 + (0x92 << 2)
    ctx->pc = 0x20B174u;
    {
        const bool branch_taken_0x20b174 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x20b174) {
            ctx->pc = 0x20B3C0u;
            goto label_20b3c0;
        }
    }
    ctx->pc = 0x20B17Cu;
    // 0x20b17c: 0x2406ff00  addiu       $a2, $zero, -0x100
    ctx->pc = 0x20b17cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x20b180: 0x2661824  and         $v1, $s3, $a2
    ctx->pc = 0x20b180u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & GPR_U64(ctx, 6));
    // 0x20b184: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x20b184u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b188: 0x9225003b  lbu         $a1, 0x3B($s1)
    ctx->pc = 0x20b188u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 59)));
    // 0x20b18c: 0xa2050014  sb          $a1, 0x14($s0)
    ctx->pc = 0x20b18cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 5));
    // 0x20b190: 0x9226003c  lbu         $a2, 0x3C($s1)
    ctx->pc = 0x20b190u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x20b194: 0xa2060015  sb          $a2, 0x15($s0)
    ctx->pc = 0x20b194u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 21), (uint8_t)GPR_U32(ctx, 6));
    // 0x20b198: 0x9223003d  lbu         $v1, 0x3D($s1)
    ctx->pc = 0x20b198u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 61)));
    // 0x20b19c: 0xa2030016  sb          $v1, 0x16($s0)
    ctx->pc = 0x20b19cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 22), (uint8_t)GPR_U32(ctx, 3));
    // 0x20b1a0: 0x8623003e  lh          $v1, 0x3E($s1)
    ctx->pc = 0x20b1a0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 62)));
    // 0x20b1a4: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20b1a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20b1a8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20b1a8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x20b1ac: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x20b1acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20b1b0: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x20B1B0u;
    {
        const bool branch_taken_0x20b1b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x20b1b0) {
            ctx->pc = 0x20B1C0u;
            goto label_20b1c0;
        }
    }
    ctx->pc = 0x20B1B8u;
    // 0x20b1b8: 0x8223003e  lb          $v1, 0x3E($s1)
    ctx->pc = 0x20b1b8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 62)));
    // 0x20b1bc: 0xa2030014  sb          $v1, 0x14($s0)
    ctx->pc = 0x20b1bcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 3));
label_20b1c0:
    // 0x20b1c0: 0x86230040  lh          $v1, 0x40($s1)
    ctx->pc = 0x20b1c0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x20b1c4: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20b1c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20b1c8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20b1c8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x20b1cc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x20b1ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20b1d0: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x20B1D0u;
    {
        const bool branch_taken_0x20b1d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x20b1d0) {
            ctx->pc = 0x20B1E0u;
            goto label_20b1e0;
        }
    }
    ctx->pc = 0x20B1D8u;
    // 0x20b1d8: 0x82230040  lb          $v1, 0x40($s1)
    ctx->pc = 0x20b1d8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x20b1dc: 0xa2030015  sb          $v1, 0x15($s0)
    ctx->pc = 0x20b1dcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 21), (uint8_t)GPR_U32(ctx, 3));
label_20b1e0:
    // 0x20b1e0: 0x86230042  lh          $v1, 0x42($s1)
    ctx->pc = 0x20b1e0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 66)));
    // 0x20b1e4: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20b1e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20b1e8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20b1e8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x20b1ec: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x20b1ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20b1f0: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x20B1F0u;
    {
        const bool branch_taken_0x20b1f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x20b1f0) {
            ctx->pc = 0x20B200u;
            goto label_20b200;
        }
    }
    ctx->pc = 0x20B1F8u;
    // 0x20b1f8: 0x82230042  lb          $v1, 0x42($s1)
    ctx->pc = 0x20b1f8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 66)));
    // 0x20b1fc: 0xa2030016  sb          $v1, 0x16($s0)
    ctx->pc = 0x20b1fcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 22), (uint8_t)GPR_U32(ctx, 3));
label_20b200:
    // 0x20b200: 0x8623000c  lh          $v1, 0xC($s1)
    ctx->pc = 0x20b200u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x20b204: 0xa6030018  sh          $v1, 0x18($s0)
    ctx->pc = 0x20b204u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 24), (uint16_t)GPR_U32(ctx, 3));
    // 0x20b208: 0x8624000e  lh          $a0, 0xE($s1)
    ctx->pc = 0x20b208u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 14)));
    // 0x20b20c: 0xa604001a  sh          $a0, 0x1A($s0)
    ctx->pc = 0x20b20cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 26), (uint16_t)GPR_U32(ctx, 4));
    // 0x20b210: 0x86230010  lh          $v1, 0x10($s1)
    ctx->pc = 0x20b210u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x20b214: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x20b214u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x20b218: 0x86230012  lh          $v1, 0x12($s1)
    ctx->pc = 0x20b218u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 18)));
    // 0x20b21c: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x20b21cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x20b220: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x20b220u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x20b224: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x20b224u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
    // 0x20b228: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x20B228u;
    {
        const bool branch_taken_0x20b228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20b228) {
            ctx->pc = 0x20B3ACu;
            goto label_20b3ac;
        }
    }
    ctx->pc = 0x20B230u;
label_20b230:
    // 0x20b230: 0x92440000  lbu         $a0, 0x0($s2)
    ctx->pc = 0x20b230u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x20b234: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x20b234u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x20b238: 0xa6030008  sh          $v1, 0x8($s0)
    ctx->pc = 0x20b238u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x20b23c: 0x92430001  lbu         $v1, 0x1($s2)
    ctx->pc = 0x20b23cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x20b240: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x20b240u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20b244: 0xa603000a  sh          $v1, 0xA($s0)
    ctx->pc = 0x20b244u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x20b248: 0x86230004  lh          $v1, 0x4($s1)
    ctx->pc = 0x20b248u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x20b24c: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x20b24cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x20b250: 0x96030008  lhu         $v1, 0x8($s0)
    ctx->pc = 0x20b250u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x20b254: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x20b254u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x20b258: 0x87839440  lh          $v1, -0x6BC0($gp)
    ctx->pc = 0x20b258u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939712)));
    // 0x20b25c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20b25cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20b260: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20b260u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20b264: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x20b264u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20b268: 0x86030004  lh          $v1, 0x4($s0)
    ctx->pc = 0x20b268u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x20b26c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20b26cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20b270: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20b270u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20b274: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x20b274u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x20b278: 0x10200046  beqz        $at, . + 4 + (0x46 << 2)
    ctx->pc = 0x20B278u;
    {
        const bool branch_taken_0x20b278 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x20b278) {
            ctx->pc = 0x20B394u;
            goto label_20b394;
        }
    }
    ctx->pc = 0x20B280u;
    // 0x20b280: 0x86150004  lh          $s5, 0x4($s0)
    ctx->pc = 0x20b280u;
    SET_GPR_S32(ctx, 21, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x20b284: 0x15243c  dsll32      $a0, $s5, 16
    ctx->pc = 0x20b284u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) << (32 + 16));
    // 0x20b288: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20b288u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x20b28c: 0x8783943c  lh          $v1, -0x6BC4($gp)
    ctx->pc = 0x20b28cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939708)));
    // 0x20b290: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20b290u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20b294: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20b294u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20b298: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x20b298u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x20b29c: 0x1020003d  beqz        $at, . + 4 + (0x3D << 2)
    ctx->pc = 0x20B29Cu;
    {
        const bool branch_taken_0x20b29c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x20b29c) {
            ctx->pc = 0x20B394u;
            goto label_20b394;
        }
    }
    ctx->pc = 0x20B2A4u;
    // 0x20b2a4: 0x86230006  lh          $v1, 0x6($s1)
    ctx->pc = 0x20b2a4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x20b2a8: 0xa6030006  sh          $v1, 0x6($s0)
    ctx->pc = 0x20b2a8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x20b2ac: 0x9603000a  lhu         $v1, 0xA($s0)
    ctx->pc = 0x20b2acu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x20b2b0: 0x3075ffff  andi        $s5, $v1, 0xFFFF
    ctx->pc = 0x20b2b0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x20b2b4: 0x87839438  lh          $v1, -0x6BC8($gp)
    ctx->pc = 0x20b2b4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939704)));
    // 0x20b2b8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20b2b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20b2bc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20b2bcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20b2c0: 0x752023  subu        $a0, $v1, $s5
    ctx->pc = 0x20b2c0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x20b2c4: 0x86030006  lh          $v1, 0x6($s0)
    ctx->pc = 0x20b2c4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x20b2c8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20b2c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20b2cc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20b2ccu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20b2d0: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x20b2d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x20b2d4: 0x1020002f  beqz        $at, . + 4 + (0x2F << 2)
    ctx->pc = 0x20B2D4u;
    {
        const bool branch_taken_0x20b2d4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x20b2d4) {
            ctx->pc = 0x20B394u;
            goto label_20b394;
        }
    }
    ctx->pc = 0x20B2DCu;
    // 0x20b2dc: 0x86030006  lh          $v1, 0x6($s0)
    ctx->pc = 0x20b2dcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x20b2e0: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x20b2e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20b2e4: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x20b2e4u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x20b2e8: 0x87849434  lh          $a0, -0x6BCC($gp)
    ctx->pc = 0x20b2e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939700)));
    // 0x20b2ec: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x20b2ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x20b2f0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20b2f0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20b2f4: 0xa3082a  slt         $at, $a1, $v1
    ctx->pc = 0x20b2f4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x20b2f8: 0x10200026  beqz        $at, . + 4 + (0x26 << 2)
    ctx->pc = 0x20B2F8u;
    {
        const bool branch_taken_0x20b2f8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x20b2f8) {
            ctx->pc = 0x20B394u;
            goto label_20b394;
        }
    }
    ctx->pc = 0x20B300u;
    // 0x20b300: 0x96420004  lhu         $v0, 0x4($s2)
    ctx->pc = 0x20b300u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x20b304: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x20b304u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x20b308: 0x2a400  sll         $s4, $v0, 16
    ctx->pc = 0x20b308u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x20b30c: 0x3c02ff3f  lui         $v0, 0xFF3F
    ctx->pc = 0x20b30cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65343 << 16));
    // 0x20b310: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x20b310u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x20b314: 0x2821824  and         $v1, $s4, $v0
    ctx->pc = 0x20b314u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & GPR_U64(ctx, 2));
    // 0x20b318: 0x3c16ff3f  lui         $s6, 0xFF3F
    ctx->pc = 0x20b318u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)65343 << 16));
    // 0x20b31c: 0x36c2ffff  ori         $v0, $s6, 0xFFFF
    ctx->pc = 0x20b31cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) | (uint64_t)(uint16_t)65535);
    // 0x20b320: 0x2621024  and         $v0, $s3, $v0
    ctx->pc = 0x20b320u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & GPR_U64(ctx, 2));
    // 0x20b324: 0x622025  or          $a0, $v1, $v0
    ctx->pc = 0x20b324u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x20b328: 0x2931826  xor         $v1, $s4, $s3
    ctx->pc = 0x20b328u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) ^ GPR_U64(ctx, 19));
    // 0x20b32c: 0x3c0200c0  lui         $v0, 0xC0
    ctx->pc = 0x20b32cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)192 << 16));
    // 0x20b330: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x20b330u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x20b334: 0x82b025  or          $s6, $a0, $v0
    ctx->pc = 0x20b334u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x20b338: 0xae160000  sw          $s6, 0x0($s0)
    ctx->pc = 0x20b338u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 22));
    // 0x20b33c: 0x92420006  lbu         $v0, 0x6($s2)
    ctx->pc = 0x20b33cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x20b340: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x20b340u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x20b344: 0xa602000c  sh          $v0, 0xC($s0)
    ctx->pc = 0x20b344u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x20b348: 0x92420007  lbu         $v0, 0x7($s2)
    ctx->pc = 0x20b348u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 7)));
    // 0x20b34c: 0xa202000e  sb          $v0, 0xE($s0)
    ctx->pc = 0x20b34cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 14), (uint8_t)GPR_U32(ctx, 2));
    // 0x20b350: 0x92420008  lbu         $v0, 0x8($s2)
    ctx->pc = 0x20b350u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x20b354: 0xa202000f  sb          $v0, 0xF($s0)
    ctx->pc = 0x20b354u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 15), (uint8_t)GPR_U32(ctx, 2));
    // 0x20b358: 0x92420009  lbu         $v0, 0x9($s2)
    ctx->pc = 0x20b358u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 9)));
    // 0x20b35c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x20b35cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x20b360: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x20b360u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x20b364: 0xa6020010  sh          $v0, 0x10($s0)
    ctx->pc = 0x20b364u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 16), (uint16_t)GPR_U32(ctx, 2));
    // 0x20b368: 0x8643000a  lh          $v1, 0xA($s2)
    ctx->pc = 0x20b368u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 10)));
    // 0x20b36c: 0xa6030012  sh          $v1, 0x12($s0)
    ctx->pc = 0x20b36cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 18), (uint16_t)GPR_U32(ctx, 3));
    // 0x20b370: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x20b370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x20b374: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x20b374u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x20b378: 0x27829478  addiu       $v0, $gp, -0x6B88
    ctx->pc = 0x20b378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939768));
    // 0x20b37c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20b37cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20b380: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20b380u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b384: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x20b384u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x20b388: 0x96260008  lhu         $a2, 0x8($s1)
    ctx->pc = 0x20b388u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x20b38c: 0xc0815d0  jal         func_205740
    ctx->pc = 0x20B38Cu;
    SET_GPR_U32(ctx, 31, 0x20B394u);
    ctx->pc = 0x205740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x205740u, 0x20B38Cu, 0x20B394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B394u;
label_20b394:
    // 0x20b394: 0x0  nop
    ctx->pc = 0x20b394u;
    // NOP
    // 0x20b398: 0x26e3ffff  addiu       $v1, $s7, -0x1
    ctx->pc = 0x20b398u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967295));
    // 0x20b39c: 0x3074ffff  andi        $s4, $v1, 0xFFFF
    ctx->pc = 0x20b39cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x20b3a0: 0x280b82d  daddu       $s7, $s4, $zero
    ctx->pc = 0x20b3a0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b3a4: 0x2643000c  addiu       $v1, $s2, 0xC
    ctx->pc = 0x20b3a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    // 0x20b3a8: 0x60902d  daddu       $s2, $v1, $zero
    ctx->pc = 0x20b3a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_20b3ac:
    // 0x20b3ac: 0x0  nop
    ctx->pc = 0x20b3acu;
    // NOP
    // 0x20b3b0: 0x16e0ff9f  bnez        $s7, . + 4 + (-0x61 << 2)
    ctx->pc = 0x20B3B0u;
    {
        const bool branch_taken_0x20b3b0 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        if (branch_taken_0x20b3b0) {
            ctx->pc = 0x20B230u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20b230;
        }
    }
    ctx->pc = 0x20B3B8u;
    // 0x20b3b8: 0x100001ed  b           . + 4 + (0x1ED << 2)
    ctx->pc = 0x20B3B8u;
    {
        const bool branch_taken_0x20b3b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20b3b8) {
            ctx->pc = 0x20BB70u;
            goto label_20bb70;
        }
    }
    ctx->pc = 0x20B3C0u;
label_20b3c0:
    // 0x20b3c0: 0x3c030800  lui         $v1, 0x800
    ctx->pc = 0x20b3c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2048 << 16));
    // 0x20b3c4: 0x2632824  and         $a1, $s3, $v1
    ctx->pc = 0x20b3c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & GPR_U64(ctx, 3));
    // 0x20b3c8: 0x14a00010  bnez        $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x20B3C8u;
    {
        const bool branch_taken_0x20b3c8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x20b3c8) {
            ctx->pc = 0x20B40Cu;
            goto label_20b40c;
        }
    }
    ctx->pc = 0x20B3D0u;
    // 0x20b3d0: 0x86230010  lh          $v1, 0x10($s1)
    ctx->pc = 0x20b3d0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x20b3d4: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20b3d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20b3d8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20b3d8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x20b3dc: 0x24031000  addiu       $v1, $zero, 0x1000
    ctx->pc = 0x20b3dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x20b3e0: 0x1483011d  bne         $a0, $v1, . + 4 + (0x11D << 2)
    ctx->pc = 0x20B3E0u;
    {
        const bool branch_taken_0x20b3e0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x20b3e0) {
            ctx->pc = 0x20B858u;
            goto label_20b858;
        }
    }
    ctx->pc = 0x20B3E8u;
    // 0x20b3e8: 0x86250012  lh          $a1, 0x12($s1)
    ctx->pc = 0x20b3e8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 18)));
    // 0x20b3ec: 0x5243c  dsll32      $a0, $a1, 16
    ctx->pc = 0x20b3ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) << (32 + 16));
    // 0x20b3f0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20b3f0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x20b3f4: 0x24031000  addiu       $v1, $zero, 0x1000
    ctx->pc = 0x20b3f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x20b3f8: 0x14830117  bne         $a0, $v1, . + 4 + (0x117 << 2)
    ctx->pc = 0x20B3F8u;
    {
        const bool branch_taken_0x20b3f8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x20b3f8) {
            ctx->pc = 0x20B858u;
            goto label_20b858;
        }
    }
    ctx->pc = 0x20B400u;
    // 0x20b400: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x20b400u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x20b404: 0x14600114  bnez        $v1, . + 4 + (0x114 << 2)
    ctx->pc = 0x20B404u;
    {
        const bool branch_taken_0x20b404 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20b404) {
            ctx->pc = 0x20B858u;
            goto label_20b858;
        }
    }
    ctx->pc = 0x20B40Cu;
label_20b40c:
    // 0x20b40c: 0x0  nop
    ctx->pc = 0x20b40cu;
    // NOP
    // 0x20b410: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x20b410u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b414: 0x1000010b  b           . + 4 + (0x10B << 2)
    ctx->pc = 0x20B414u;
    {
        const bool branch_taken_0x20b414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20b414) {
            ctx->pc = 0x20B844u;
            goto label_20b844;
        }
    }
    ctx->pc = 0x20B41Cu;
label_20b41c:
    // 0x20b41c: 0x0  nop
    ctx->pc = 0x20b41cu;
    // NOP
    // 0x20b420: 0x92430000  lbu         $v1, 0x0($s2)
    ctx->pc = 0x20b420u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x20b424: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x20b424u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20b428: 0xa6030008  sh          $v1, 0x8($s0)
    ctx->pc = 0x20b428u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x20b42c: 0x92430001  lbu         $v1, 0x1($s2)
    ctx->pc = 0x20b42cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x20b430: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x20b430u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20b434: 0xa603000a  sh          $v1, 0xA($s0)
    ctx->pc = 0x20b434u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x20b438: 0x92430002  lbu         $v1, 0x2($s2)
    ctx->pc = 0x20b438u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x20b43c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x20b43cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20b440: 0x3ac3c  dsll32      $s5, $v1, 16
    ctx->pc = 0x20b440u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20b444: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x20b444u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    // 0x20b448: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20b448u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20b44c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20b44cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20b450: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20b450u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20b454: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20b454u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20b458: 0x30630080  andi        $v1, $v1, 0x80
    ctx->pc = 0x20b458u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x20b45c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x20B45Cu;
    {
        const bool branch_taken_0x20b45c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20b45c) {
            ctx->pc = 0x20B474u;
            goto label_20b474;
        }
    }
    ctx->pc = 0x20B464u;
    // 0x20b464: 0x2403ff00  addiu       $v1, $zero, -0x100
    ctx->pc = 0x20b464u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x20b468: 0x2a31825  or          $v1, $s5, $v1
    ctx->pc = 0x20b468u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) | GPR_U64(ctx, 3));
    // 0x20b46c: 0x3ac3c  dsll32      $s5, $v1, 16
    ctx->pc = 0x20b46cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20b470: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x20b470u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
label_20b474:
    // 0x20b474: 0x0  nop
    ctx->pc = 0x20b474u;
    // NOP
    // 0x20b478: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x20b478u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x20b47c: 0x2631824  and         $v1, $s3, $v1
    ctx->pc = 0x20b47cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & GPR_U64(ctx, 3));
    // 0x20b480: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x20B480u;
    {
        const bool branch_taken_0x20b480 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20b480) {
            ctx->pc = 0x20B4B0u;
            goto label_20b4b0;
        }
    }
    ctx->pc = 0x20B488u;
    // 0x20b488: 0x96030008  lhu         $v1, 0x8($s0)
    ctx->pc = 0x20b488u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x20b48c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20b48cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20b490: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20b490u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20b494: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x20b494u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x20b498: 0x32023  negu        $a0, $v1
    ctx->pc = 0x20b498u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x20b49c: 0x86230004  lh          $v1, 0x4($s1)
    ctx->pc = 0x20b49cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x20b4a0: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x20b4a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20b4a4: 0xa6050004  sh          $a1, 0x4($s0)
    ctx->pc = 0x20b4a4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 5));
    // 0x20b4a8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x20B4A8u;
    {
        const bool branch_taken_0x20b4a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20b4a8) {
            ctx->pc = 0x20B4BCu;
            goto label_20b4bc;
        }
    }
    ctx->pc = 0x20B4B0u;
label_20b4b0:
    // 0x20b4b0: 0x86260004  lh          $a2, 0x4($s1)
    ctx->pc = 0x20b4b0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x20b4b4: 0xd51821  addu        $v1, $a2, $s5
    ctx->pc = 0x20b4b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 21)));
    // 0x20b4b8: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x20b4b8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
label_20b4bc:
    // 0x20b4bc: 0x0  nop
    ctx->pc = 0x20b4bcu;
    // NOP
    // 0x20b4c0: 0x96050008  lhu         $a1, 0x8($s0)
    ctx->pc = 0x20b4c0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x20b4c4: 0x30a4ffff  andi        $a0, $a1, 0xFFFF
    ctx->pc = 0x20b4c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x20b4c8: 0x87839440  lh          $v1, -0x6BC0($gp)
    ctx->pc = 0x20b4c8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939712)));
    // 0x20b4cc: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20b4ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20b4d0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20b4d0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20b4d4: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x20b4d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20b4d8: 0x86030004  lh          $v1, 0x4($s0)
    ctx->pc = 0x20b4d8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x20b4dc: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20b4dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20b4e0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20b4e0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20b4e4: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x20b4e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x20b4e8: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x20B4E8u;
    {
        const bool branch_taken_0x20b4e8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x20b4e8) {
            ctx->pc = 0x20B514u;
            goto label_20b514;
        }
    }
    ctx->pc = 0x20B4F0u;
    // 0x20b4f0: 0x86030004  lh          $v1, 0x4($s0)
    ctx->pc = 0x20b4f0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x20b4f4: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20b4f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20b4f8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20b4f8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x20b4fc: 0x8783943c  lh          $v1, -0x6BC4($gp)
    ctx->pc = 0x20b4fcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939708)));
    // 0x20b500: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20b500u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20b504: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20b504u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20b508: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x20b508u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x20b50c: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x20B50Cu;
    {
        const bool branch_taken_0x20b50c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20b50c) {
            ctx->pc = 0x20B524u;
            goto label_20b524;
        }
    }
    ctx->pc = 0x20B514u;
label_20b514:
    // 0x20b514: 0x0  nop
    ctx->pc = 0x20b514u;
    // NOP
    // 0x20b518: 0x8e230068  lw          $v1, 0x68($s1)
    ctx->pc = 0x20b518u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
    // 0x20b51c: 0x106000c4  beqz        $v1, . + 4 + (0xC4 << 2)
    ctx->pc = 0x20B51Cu;
    {
        const bool branch_taken_0x20b51c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20b51c) {
            ctx->pc = 0x20B830u;
            goto label_20b830;
        }
    }
    ctx->pc = 0x20B524u;
label_20b524:
    // 0x20b524: 0x0  nop
    ctx->pc = 0x20b524u;
    // NOP
    // 0x20b528: 0x92430003  lbu         $v1, 0x3($s2)
    ctx->pc = 0x20b528u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3)));
    // 0x20b52c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x20b52cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20b530: 0x3b43c  dsll32      $s6, $v1, 16
    ctx->pc = 0x20b530u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20b534: 0x16b43f  dsra32      $s6, $s6, 16
    ctx->pc = 0x20b534u;
    SET_GPR_S64(ctx, 22, GPR_S64(ctx, 22) >> (32 + 16));
    // 0x20b538: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20b538u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20b53c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20b53cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20b540: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20b540u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20b544: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20b544u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20b548: 0x30630080  andi        $v1, $v1, 0x80
    ctx->pc = 0x20b548u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x20b54c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x20B54Cu;
    {
        const bool branch_taken_0x20b54c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20b54c) {
            ctx->pc = 0x20B564u;
            goto label_20b564;
        }
    }
    ctx->pc = 0x20B554u;
    // 0x20b554: 0x2403ff00  addiu       $v1, $zero, -0x100
    ctx->pc = 0x20b554u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x20b558: 0x2c31825  or          $v1, $s6, $v1
    ctx->pc = 0x20b558u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 22) | GPR_U64(ctx, 3));
    // 0x20b55c: 0x3b43c  dsll32      $s6, $v1, 16
    ctx->pc = 0x20b55cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20b560: 0x16b43f  dsra32      $s6, $s6, 16
    ctx->pc = 0x20b560u;
    SET_GPR_S64(ctx, 22, GPR_S64(ctx, 22) >> (32 + 16));
label_20b564:
    // 0x20b564: 0x0  nop
    ctx->pc = 0x20b564u;
    // NOP
    // 0x20b568: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x20b568u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x20b56c: 0x2631824  and         $v1, $s3, $v1
    ctx->pc = 0x20b56cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & GPR_U64(ctx, 3));
    // 0x20b570: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x20B570u;
    {
        const bool branch_taken_0x20b570 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20b570) {
            ctx->pc = 0x20B5A0u;
            goto label_20b5a0;
        }
    }
    ctx->pc = 0x20B578u;
    // 0x20b578: 0x9603000a  lhu         $v1, 0xA($s0)
    ctx->pc = 0x20b578u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x20b57c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20b57cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20b580: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20b580u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20b584: 0x2c31821  addu        $v1, $s6, $v1
    ctx->pc = 0x20b584u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 3)));
    // 0x20b588: 0x32023  negu        $a0, $v1
    ctx->pc = 0x20b588u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x20b58c: 0x86230006  lh          $v1, 0x6($s1)
    ctx->pc = 0x20b58cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x20b590: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20b590u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20b594: 0xa6030006  sh          $v1, 0x6($s0)
    ctx->pc = 0x20b594u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x20b598: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x20B598u;
    {
        const bool branch_taken_0x20b598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20b598) {
            ctx->pc = 0x20B5ACu;
            goto label_20b5ac;
        }
    }
    ctx->pc = 0x20B5A0u;
label_20b5a0:
    // 0x20b5a0: 0x86230006  lh          $v1, 0x6($s1)
    ctx->pc = 0x20b5a0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x20b5a4: 0x761821  addu        $v1, $v1, $s6
    ctx->pc = 0x20b5a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 22)));
    // 0x20b5a8: 0xa6030006  sh          $v1, 0x6($s0)
    ctx->pc = 0x20b5a8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 3));
label_20b5ac:
    // 0x20b5ac: 0x0  nop
    ctx->pc = 0x20b5acu;
    // NOP
    // 0x20b5b0: 0x9603000a  lhu         $v1, 0xA($s0)
    ctx->pc = 0x20b5b0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x20b5b4: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x20b5b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x20b5b8: 0x87839438  lh          $v1, -0x6BC8($gp)
    ctx->pc = 0x20b5b8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939704)));
    // 0x20b5bc: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20b5bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20b5c0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20b5c0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20b5c4: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x20b5c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20b5c8: 0x86030006  lh          $v1, 0x6($s0)
    ctx->pc = 0x20b5c8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x20b5cc: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20b5ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20b5d0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20b5d0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20b5d4: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x20b5d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x20b5d8: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x20B5D8u;
    {
        const bool branch_taken_0x20b5d8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x20b5d8) {
            ctx->pc = 0x20B604u;
            goto label_20b604;
        }
    }
    ctx->pc = 0x20B5E0u;
    // 0x20b5e0: 0x86030006  lh          $v1, 0x6($s0)
    ctx->pc = 0x20b5e0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x20b5e4: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20b5e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20b5e8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20b5e8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x20b5ec: 0x87839434  lh          $v1, -0x6BCC($gp)
    ctx->pc = 0x20b5ecu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939700)));
    // 0x20b5f0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20b5f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20b5f4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20b5f4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20b5f8: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x20b5f8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x20b5fc: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x20B5FCu;
    {
        const bool branch_taken_0x20b5fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20b5fc) {
            ctx->pc = 0x20B614u;
            goto label_20b614;
        }
    }
    ctx->pc = 0x20B604u;
label_20b604:
    // 0x20b604: 0x0  nop
    ctx->pc = 0x20b604u;
    // NOP
    // 0x20b608: 0x8e230068  lw          $v1, 0x68($s1)
    ctx->pc = 0x20b608u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
    // 0x20b60c: 0x10600088  beqz        $v1, . + 4 + (0x88 << 2)
    ctx->pc = 0x20B60Cu;
    {
        const bool branch_taken_0x20b60c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20b60c) {
            ctx->pc = 0x20B830u;
            goto label_20b830;
        }
    }
    ctx->pc = 0x20B614u;
label_20b614:
    // 0x20b614: 0x0  nop
    ctx->pc = 0x20b614u;
    // NOP
    // 0x20b618: 0x17c00022  bnez        $fp, . + 4 + (0x22 << 2)
    ctx->pc = 0x20B618u;
    {
        const bool branch_taken_0x20b618 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        if (branch_taken_0x20b618) {
            ctx->pc = 0x20B6A4u;
            goto label_20b6a4;
        }
    }
    ctx->pc = 0x20B620u;
    // 0x20b620: 0x9222003b  lbu         $v0, 0x3B($s1)
    ctx->pc = 0x20b620u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 59)));
    // 0x20b624: 0xa2020014  sb          $v0, 0x14($s0)
    ctx->pc = 0x20b624u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 2));
    // 0x20b628: 0x9222003c  lbu         $v0, 0x3C($s1)
    ctx->pc = 0x20b628u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x20b62c: 0xa2020015  sb          $v0, 0x15($s0)
    ctx->pc = 0x20b62cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 21), (uint8_t)GPR_U32(ctx, 2));
    // 0x20b630: 0x9222003d  lbu         $v0, 0x3D($s1)
    ctx->pc = 0x20b630u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 61)));
    // 0x20b634: 0xa2020016  sb          $v0, 0x16($s0)
    ctx->pc = 0x20b634u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 22), (uint8_t)GPR_U32(ctx, 2));
    // 0x20b638: 0x8623003e  lh          $v1, 0x3E($s1)
    ctx->pc = 0x20b638u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 62)));
    // 0x20b63c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20b63cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20b640: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20b640u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20b644: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x20b644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20b648: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20B648u;
    {
        const bool branch_taken_0x20b648 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x20b648) {
            ctx->pc = 0x20B658u;
            goto label_20b658;
        }
    }
    ctx->pc = 0x20B650u;
    // 0x20b650: 0x8223003e  lb          $v1, 0x3E($s1)
    ctx->pc = 0x20b650u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 62)));
    // 0x20b654: 0xa2030014  sb          $v1, 0x14($s0)
    ctx->pc = 0x20b654u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 3));
label_20b658:
    // 0x20b658: 0x86230040  lh          $v1, 0x40($s1)
    ctx->pc = 0x20b658u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x20b65c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20b65cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20b660: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20b660u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x20b664: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x20b664u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20b668: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x20B668u;
    {
        const bool branch_taken_0x20b668 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x20b668) {
            ctx->pc = 0x20B678u;
            goto label_20b678;
        }
    }
    ctx->pc = 0x20B670u;
    // 0x20b670: 0x82230040  lb          $v1, 0x40($s1)
    ctx->pc = 0x20b670u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x20b674: 0xa2030015  sb          $v1, 0x15($s0)
    ctx->pc = 0x20b674u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 21), (uint8_t)GPR_U32(ctx, 3));
label_20b678:
    // 0x20b678: 0x86230042  lh          $v1, 0x42($s1)
    ctx->pc = 0x20b678u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 66)));
    // 0x20b67c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20b67cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20b680: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20b680u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x20b684: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x20b684u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20b688: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x20B688u;
    {
        const bool branch_taken_0x20b688 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x20b688) {
            ctx->pc = 0x20B698u;
            goto label_20b698;
        }
    }
    ctx->pc = 0x20B690u;
    // 0x20b690: 0x82230042  lb          $v1, 0x42($s1)
    ctx->pc = 0x20b690u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 66)));
    // 0x20b694: 0xa2030016  sb          $v1, 0x16($s0)
    ctx->pc = 0x20b694u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 22), (uint8_t)GPR_U32(ctx, 3));
label_20b698:
    // 0x20b698: 0xa6000018  sh          $zero, 0x18($s0)
    ctx->pc = 0x20b698u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 24), (uint16_t)GPR_U32(ctx, 0));
    // 0x20b69c: 0xa600001a  sh          $zero, 0x1A($s0)
    ctx->pc = 0x20b69cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 26), (uint16_t)GPR_U32(ctx, 0));
    // 0x20b6a0: 0x27de0001  addiu       $fp, $fp, 0x1
    ctx->pc = 0x20b6a0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
label_20b6a4:
    // 0x20b6a4: 0x0  nop
    ctx->pc = 0x20b6a4u;
    // NOP
    // 0x20b6a8: 0x96430004  lhu         $v1, 0x4($s2)
    ctx->pc = 0x20b6a8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x20b6ac: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x20b6acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x20b6b0: 0x3a400  sll         $s4, $v1, 16
    ctx->pc = 0x20b6b0u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x20b6b4: 0x3c03ff3f  lui         $v1, 0xFF3F
    ctx->pc = 0x20b6b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65343 << 16));
    // 0x20b6b8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x20b6b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x20b6bc: 0x2832024  and         $a0, $s4, $v1
    ctx->pc = 0x20b6bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & GPR_U64(ctx, 3));
    // 0x20b6c0: 0x3c030800  lui         $v1, 0x800
    ctx->pc = 0x20b6c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2048 << 16));
    // 0x20b6c4: 0x832825  or          $a1, $a0, $v1
    ctx->pc = 0x20b6c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x20b6c8: 0x3c03ff3f  lui         $v1, 0xFF3F
    ctx->pc = 0x20b6c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65343 << 16));
    // 0x20b6cc: 0x3464ffff  ori         $a0, $v1, 0xFFFF
    ctx->pc = 0x20b6ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x20b6d0: 0x2641824  and         $v1, $s3, $a0
    ctx->pc = 0x20b6d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & GPR_U64(ctx, 4));
    // 0x20b6d4: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x20b6d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x20b6d8: 0x2932026  xor         $a0, $s4, $s3
    ctx->pc = 0x20b6d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) ^ GPR_U64(ctx, 19));
    // 0x20b6dc: 0x3c0300c0  lui         $v1, 0xC0
    ctx->pc = 0x20b6dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)192 << 16));
    // 0x20b6e0: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x20b6e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x20b6e4: 0xa41825  or          $v1, $a1, $a0
    ctx->pc = 0x20b6e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x20b6e8: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x20b6e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x20b6ec: 0x92430006  lbu         $v1, 0x6($s2)
    ctx->pc = 0x20b6ecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x20b6f0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x20b6f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20b6f4: 0xa603000c  sh          $v1, 0xC($s0)
    ctx->pc = 0x20b6f4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x20b6f8: 0x92430007  lbu         $v1, 0x7($s2)
    ctx->pc = 0x20b6f8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 7)));
    // 0x20b6fc: 0xa203000e  sb          $v1, 0xE($s0)
    ctx->pc = 0x20b6fcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 14), (uint8_t)GPR_U32(ctx, 3));
    // 0x20b700: 0x92440008  lbu         $a0, 0x8($s2)
    ctx->pc = 0x20b700u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x20b704: 0xa204000f  sb          $a0, 0xF($s0)
    ctx->pc = 0x20b704u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 15), (uint8_t)GPR_U32(ctx, 4));
    // 0x20b708: 0x86230044  lh          $v1, 0x44($s1)
    ctx->pc = 0x20b708u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x20b70c: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x20b70cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20b710: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x20b710u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x20b714: 0x14a0000e  bnez        $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x20B714u;
    {
        const bool branch_taken_0x20b714 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x20b714) {
            ctx->pc = 0x20B750u;
            goto label_20b750;
        }
    }
    ctx->pc = 0x20B71Cu;
    // 0x20b71c: 0x86230046  lh          $v1, 0x46($s1)
    ctx->pc = 0x20b71cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 70)));
    // 0x20b720: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20b720u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20b724: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20b724u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x20b728: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x20B728u;
    {
        const bool branch_taken_0x20b728 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x20b728) {
            ctx->pc = 0x20B750u;
            goto label_20b750;
        }
    }
    ctx->pc = 0x20B730u;
    // 0x20b730: 0x92430009  lbu         $v1, 0x9($s2)
    ctx->pc = 0x20b730u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 9)));
    // 0x20b734: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x20b734u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20b738: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x20b738u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x20b73c: 0xa6030010  sh          $v1, 0x10($s0)
    ctx->pc = 0x20b73cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x20b740: 0x8643000a  lh          $v1, 0xA($s2)
    ctx->pc = 0x20b740u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 10)));
    // 0x20b744: 0xa6030012  sh          $v1, 0x12($s0)
    ctx->pc = 0x20b744u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 18), (uint16_t)GPR_U32(ctx, 3));
    // 0x20b748: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x20B748u;
    {
        const bool branch_taken_0x20b748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20b748) {
            ctx->pc = 0x20B760u;
            goto label_20b760;
        }
    }
    ctx->pc = 0x20B750u;
label_20b750:
    // 0x20b750: 0x86230044  lh          $v1, 0x44($s1)
    ctx->pc = 0x20b750u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x20b754: 0xa6030010  sh          $v1, 0x10($s0)
    ctx->pc = 0x20b754u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x20b758: 0x86230046  lh          $v1, 0x46($s1)
    ctx->pc = 0x20b758u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 70)));
    // 0x20b75c: 0xa6030012  sh          $v1, 0x12($s0)
    ctx->pc = 0x20b75cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 18), (uint16_t)GPR_U32(ctx, 3));
label_20b760:
    // 0x20b760: 0x2931826  xor         $v1, $s4, $s3
    ctx->pc = 0x20b760u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) ^ GPR_U64(ctx, 19));
    // 0x20b764: 0x3c0400c0  lui         $a0, 0xC0
    ctx->pc = 0x20b764u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)192 << 16));
    // 0x20b768: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x20b768u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x20b76c: 0x10600019  beqz        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x20B76Cu;
    {
        const bool branch_taken_0x20b76c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20b76c) {
            ctx->pc = 0x20B7D4u;
            goto label_20b7d4;
        }
    }
    ctx->pc = 0x20B774u;
    // 0x20b774: 0x8e250068  lw          $a1, 0x68($s1)
    ctx->pc = 0x20b774u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
    // 0x20b778: 0x14a0000d  bnez        $a1, . + 4 + (0xD << 2)
    ctx->pc = 0x20B778u;
    {
        const bool branch_taken_0x20b778 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x20b778) {
            ctx->pc = 0x20B7B0u;
            goto label_20b7b0;
        }
    }
    ctx->pc = 0x20B780u;
    // 0x20b780: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x20b780u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x20b784: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x20b784u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20b788: 0x27849478  addiu       $a0, $gp, -0x6B88
    ctx->pc = 0x20b788u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939768));
    // 0x20b78c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x20b78cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x20b790: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20b790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b794: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x20b794u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20b798: 0x96260008  lhu         $a2, 0x8($s1)
    ctx->pc = 0x20b798u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x20b79c: 0xc081598  jal         func_205660
    ctx->pc = 0x20B79Cu;
    SET_GPR_U32(ctx, 31, 0x20B7A4u);
    ctx->pc = 0x205660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x205660u, 0x20B79Cu, 0x20B7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B7A4u;
label_20b7a4:
    // 0x20b7a4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20b7a4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b7a8: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x20B7A8u;
    {
        const bool branch_taken_0x20b7a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20b7a8) {
            ctx->pc = 0x20B830u;
            goto label_20b830;
        }
    }
    ctx->pc = 0x20B7B0u;
label_20b7b0:
    // 0x20b7b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20b7b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b7b4: 0x8e250068  lw          $a1, 0x68($s1)
    ctx->pc = 0x20b7b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
    // 0x20b7b8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x20b7b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20b7bc: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x20b7bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b7c0: 0xc083b60  jal         func_20ED80
    ctx->pc = 0x20B7C0u;
    SET_GPR_U32(ctx, 31, 0x20B7C8u);
    ctx->pc = 0x20ED80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED80u, 0x20B7C0u, 0x20B7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B7C8u;
label_20b7c8:
    // 0x20b7c8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20b7c8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b7cc: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x20B7CCu;
    {
        const bool branch_taken_0x20b7cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20b7cc) {
            ctx->pc = 0x20B830u;
            goto label_20b830;
        }
    }
    ctx->pc = 0x20B7D4u;
label_20b7d4:
    // 0x20b7d4: 0x0  nop
    ctx->pc = 0x20b7d4u;
    // NOP
    // 0x20b7d8: 0x8e230068  lw          $v1, 0x68($s1)
    ctx->pc = 0x20b7d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
    // 0x20b7dc: 0x1460000d  bnez        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x20B7DCu;
    {
        const bool branch_taken_0x20b7dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20b7dc) {
            ctx->pc = 0x20B814u;
            goto label_20b814;
        }
    }
    ctx->pc = 0x20B7E4u;
    // 0x20b7e4: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x20b7e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x20b7e8: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x20b7e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20b7ec: 0x27839478  addiu       $v1, $gp, -0x6B88
    ctx->pc = 0x20b7ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939768));
    // 0x20b7f0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20b7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20b7f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20b7f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b7f8: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x20b7f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20b7fc: 0x96260008  lhu         $a2, 0x8($s1)
    ctx->pc = 0x20b7fcu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x20b800: 0xc081560  jal         func_205580
    ctx->pc = 0x20B800u;
    SET_GPR_U32(ctx, 31, 0x20B808u);
    ctx->pc = 0x205580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x205580u, 0x20B800u, 0x20B808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B808u;
label_20b808:
    // 0x20b808: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20b808u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b80c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x20B80Cu;
    {
        const bool branch_taken_0x20b80c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20b80c) {
            ctx->pc = 0x20B830u;
            goto label_20b830;
        }
    }
    ctx->pc = 0x20B814u;
label_20b814:
    // 0x20b814: 0x0  nop
    ctx->pc = 0x20b814u;
    // NOP
    // 0x20b818: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20b818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b81c: 0x8e250068  lw          $a1, 0x68($s1)
    ctx->pc = 0x20b81cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
    // 0x20b820: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x20b820u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20b824: 0xc083b60  jal         func_20ED80
    ctx->pc = 0x20B824u;
    SET_GPR_U32(ctx, 31, 0x20B82Cu);
    ctx->pc = 0x20ED80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED80u, 0x20B824u, 0x20B82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B82Cu;
label_20b82c:
    // 0x20b82c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20b82cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20b830:
    // 0x20b830: 0x26e3ffff  addiu       $v1, $s7, -0x1
    ctx->pc = 0x20b830u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967295));
    // 0x20b834: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x20b834u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x20b838: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x20b838u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b83c: 0x2643000c  addiu       $v1, $s2, 0xC
    ctx->pc = 0x20b83cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    // 0x20b840: 0x60902d  daddu       $s2, $v1, $zero
    ctx->pc = 0x20b840u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_20b844:
    // 0x20b844: 0x0  nop
    ctx->pc = 0x20b844u;
    // NOP
    // 0x20b848: 0x16e0fef4  bnez        $s7, . + 4 + (-0x10C << 2)
    ctx->pc = 0x20B848u;
    {
        const bool branch_taken_0x20b848 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        if (branch_taken_0x20b848) {
            ctx->pc = 0x20B41Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20b41c;
        }
    }
    ctx->pc = 0x20B850u;
    // 0x20b850: 0x100000c7  b           . + 4 + (0xC7 << 2)
    ctx->pc = 0x20B850u;
    {
        const bool branch_taken_0x20b850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20b850) {
            ctx->pc = 0x20BB70u;
            goto label_20bb70;
        }
    }
    ctx->pc = 0x20B858u;
label_20b858:
    // 0x20b858: 0x8623000c  lh          $v1, 0xC($s1)
    ctx->pc = 0x20b858u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x20b85c: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x20b85cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x20b860: 0x8623000e  lh          $v1, 0xE($s1)
    ctx->pc = 0x20b860u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 14)));
    // 0x20b864: 0xa6030006  sh          $v1, 0x6($s0)
    ctx->pc = 0x20b864u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x20b868: 0x9224003b  lbu         $a0, 0x3B($s1)
    ctx->pc = 0x20b868u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 59)));
    // 0x20b86c: 0xa2040014  sb          $a0, 0x14($s0)
    ctx->pc = 0x20b86cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 4));
    // 0x20b870: 0x9223003c  lbu         $v1, 0x3C($s1)
    ctx->pc = 0x20b870u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x20b874: 0xa2030015  sb          $v1, 0x15($s0)
    ctx->pc = 0x20b874u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 21), (uint8_t)GPR_U32(ctx, 3));
    // 0x20b878: 0x9223003d  lbu         $v1, 0x3D($s1)
    ctx->pc = 0x20b878u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 61)));
    // 0x20b87c: 0xa2030016  sb          $v1, 0x16($s0)
    ctx->pc = 0x20b87cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 22), (uint8_t)GPR_U32(ctx, 3));
    // 0x20b880: 0x8623003e  lh          $v1, 0x3E($s1)
    ctx->pc = 0x20b880u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 62)));
    // 0x20b884: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20b884u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20b888: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20b888u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x20b88c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x20b88cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20b890: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x20B890u;
    {
        const bool branch_taken_0x20b890 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x20b890) {
            ctx->pc = 0x20B8A0u;
            goto label_20b8a0;
        }
    }
    ctx->pc = 0x20B898u;
    // 0x20b898: 0x8223003e  lb          $v1, 0x3E($s1)
    ctx->pc = 0x20b898u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 62)));
    // 0x20b89c: 0xa2030014  sb          $v1, 0x14($s0)
    ctx->pc = 0x20b89cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 3));
label_20b8a0:
    // 0x20b8a0: 0x86230040  lh          $v1, 0x40($s1)
    ctx->pc = 0x20b8a0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x20b8a4: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20b8a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20b8a8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20b8a8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x20b8ac: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x20b8acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20b8b0: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x20B8B0u;
    {
        const bool branch_taken_0x20b8b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x20b8b0) {
            ctx->pc = 0x20B8C0u;
            goto label_20b8c0;
        }
    }
    ctx->pc = 0x20B8B8u;
    // 0x20b8b8: 0x82230040  lb          $v1, 0x40($s1)
    ctx->pc = 0x20b8b8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x20b8bc: 0xa2030015  sb          $v1, 0x15($s0)
    ctx->pc = 0x20b8bcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 21), (uint8_t)GPR_U32(ctx, 3));
label_20b8c0:
    // 0x20b8c0: 0x86230042  lh          $v1, 0x42($s1)
    ctx->pc = 0x20b8c0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 66)));
    // 0x20b8c4: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20b8c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20b8c8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20b8c8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x20b8cc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x20b8ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20b8d0: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x20B8D0u;
    {
        const bool branch_taken_0x20b8d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x20b8d0) {
            ctx->pc = 0x20B8E0u;
            goto label_20b8e0;
        }
    }
    ctx->pc = 0x20B8D8u;
    // 0x20b8d8: 0x82230042  lb          $v1, 0x42($s1)
    ctx->pc = 0x20b8d8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 66)));
    // 0x20b8dc: 0xa2030016  sb          $v1, 0x16($s0)
    ctx->pc = 0x20b8dcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 22), (uint8_t)GPR_U32(ctx, 3));
label_20b8e0:
    // 0x20b8e0: 0x86230010  lh          $v1, 0x10($s1)
    ctx->pc = 0x20b8e0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x20b8e4: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x20b8e4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x20b8e8: 0x86230012  lh          $v1, 0x12($s1)
    ctx->pc = 0x20b8e8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 18)));
    // 0x20b8ec: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x20b8ecu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x20b8f0: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x20b8f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x20b8f4: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x20b8f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
    // 0x20b8f8: 0x1000009a  b           . + 4 + (0x9A << 2)
    ctx->pc = 0x20B8F8u;
    {
        const bool branch_taken_0x20b8f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20b8f8) {
            ctx->pc = 0x20BB64u;
            goto label_20bb64;
        }
    }
    ctx->pc = 0x20B900u;
label_20b900:
    // 0x20b900: 0x92440000  lbu         $a0, 0x0($s2)
    ctx->pc = 0x20b900u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x20b904: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x20b904u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x20b908: 0xa6030008  sh          $v1, 0x8($s0)
    ctx->pc = 0x20b908u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x20b90c: 0x92430001  lbu         $v1, 0x1($s2)
    ctx->pc = 0x20b90cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x20b910: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x20b910u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20b914: 0xa604000a  sh          $a0, 0xA($s0)
    ctx->pc = 0x20b914u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x20b918: 0x92430002  lbu         $v1, 0x2($s2)
    ctx->pc = 0x20b918u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x20b91c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x20b91cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20b920: 0x3ac3c  dsll32      $s5, $v1, 16
    ctx->pc = 0x20b920u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20b924: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x20b924u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    // 0x20b928: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20b928u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20b92c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20b92cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x20b930: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x20b930u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x20b934: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20b934u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20b938: 0x30630080  andi        $v1, $v1, 0x80
    ctx->pc = 0x20b938u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x20b93c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x20B93Cu;
    {
        const bool branch_taken_0x20b93c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20b93c) {
            ctx->pc = 0x20B954u;
            goto label_20b954;
        }
    }
    ctx->pc = 0x20B944u;
    // 0x20b944: 0x2403ff00  addiu       $v1, $zero, -0x100
    ctx->pc = 0x20b944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x20b948: 0x2a31825  or          $v1, $s5, $v1
    ctx->pc = 0x20b948u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) | GPR_U64(ctx, 3));
    // 0x20b94c: 0x3ac3c  dsll32      $s5, $v1, 16
    ctx->pc = 0x20b94cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20b950: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x20b950u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
label_20b954:
    // 0x20b954: 0x0  nop
    ctx->pc = 0x20b954u;
    // NOP
    // 0x20b958: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x20b958u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x20b95c: 0x2631824  and         $v1, $s3, $v1
    ctx->pc = 0x20b95cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & GPR_U64(ctx, 3));
    // 0x20b960: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x20B960u;
    {
        const bool branch_taken_0x20b960 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20b960) {
            ctx->pc = 0x20B998u;
            goto label_20b998;
        }
    }
    ctx->pc = 0x20B968u;
    // 0x20b968: 0x96040008  lhu         $a0, 0x8($s0)
    ctx->pc = 0x20b968u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x20b96c: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x20b96cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x20b970: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20b970u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20b974: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x20b974u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x20b978: 0x31823  negu        $v1, $v1
    ctx->pc = 0x20b978u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x20b97c: 0x86250004  lh          $a1, 0x4($s1)
    ctx->pc = 0x20b97cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x20b980: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x20b980u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x20b984: 0x8623000c  lh          $v1, 0xC($s1)
    ctx->pc = 0x20b984u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x20b988: 0x641023  subu        $v0, $v1, $a0
    ctx->pc = 0x20b988u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20b98c: 0xa6020018  sh          $v0, 0x18($s0)
    ctx->pc = 0x20b98cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 24), (uint16_t)GPR_U32(ctx, 2));
    // 0x20b990: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x20B990u;
    {
        const bool branch_taken_0x20b990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20b990) {
            ctx->pc = 0x20B9ACu;
            goto label_20b9ac;
        }
    }
    ctx->pc = 0x20B998u;
label_20b998:
    // 0x20b998: 0x86220004  lh          $v0, 0x4($s1)
    ctx->pc = 0x20b998u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x20b99c: 0x55a021  addu        $s4, $v0, $s5
    ctx->pc = 0x20b99cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x20b9a0: 0x8622000c  lh          $v0, 0xC($s1)
    ctx->pc = 0x20b9a0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x20b9a4: 0x541023  subu        $v0, $v0, $s4
    ctx->pc = 0x20b9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x20b9a8: 0xa6020018  sh          $v0, 0x18($s0)
    ctx->pc = 0x20b9a8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 24), (uint16_t)GPR_U32(ctx, 2));
label_20b9ac:
    // 0x20b9ac: 0x0  nop
    ctx->pc = 0x20b9acu;
    // NOP
    // 0x20b9b0: 0x92430003  lbu         $v1, 0x3($s2)
    ctx->pc = 0x20b9b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3)));
    // 0x20b9b4: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x20b9b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20b9b8: 0x2b43c  dsll32      $s6, $v0, 16
    ctx->pc = 0x20b9b8u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) << (32 + 16));
    // 0x20b9bc: 0x16b43f  dsra32      $s6, $s6, 16
    ctx->pc = 0x20b9bcu;
    SET_GPR_S64(ctx, 22, GPR_S64(ctx, 22) >> (32 + 16));
    // 0x20b9c0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x20b9c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x20b9c4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x20b9c4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x20b9c8: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x20b9c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x20b9cc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20b9ccu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x20b9d0: 0x30830080  andi        $v1, $a0, 0x80
    ctx->pc = 0x20b9d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)128);
    // 0x20b9d4: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x20B9D4u;
    {
        const bool branch_taken_0x20b9d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20b9d4) {
            ctx->pc = 0x20B9ECu;
            goto label_20b9ec;
        }
    }
    ctx->pc = 0x20B9DCu;
    // 0x20b9dc: 0x2402ff00  addiu       $v0, $zero, -0x100
    ctx->pc = 0x20b9dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x20b9e0: 0x2c21025  or          $v0, $s6, $v0
    ctx->pc = 0x20b9e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) | GPR_U64(ctx, 2));
    // 0x20b9e4: 0x2b43c  dsll32      $s6, $v0, 16
    ctx->pc = 0x20b9e4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) << (32 + 16));
    // 0x20b9e8: 0x16b43f  dsra32      $s6, $s6, 16
    ctx->pc = 0x20b9e8u;
    SET_GPR_S64(ctx, 22, GPR_S64(ctx, 22) >> (32 + 16));
label_20b9ec:
    // 0x20b9ec: 0x0  nop
    ctx->pc = 0x20b9ecu;
    // NOP
    // 0x20b9f0: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x20b9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x20b9f4: 0x2621024  and         $v0, $s3, $v0
    ctx->pc = 0x20b9f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & GPR_U64(ctx, 2));
    // 0x20b9f8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x20B9F8u;
    {
        const bool branch_taken_0x20b9f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20b9f8) {
            ctx->pc = 0x20BA30u;
            goto label_20ba30;
        }
    }
    ctx->pc = 0x20BA00u;
    // 0x20ba00: 0x9602000a  lhu         $v0, 0xA($s0)
    ctx->pc = 0x20ba00u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x20ba04: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x20ba04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x20ba08: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x20ba08u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x20ba0c: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x20ba0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x20ba10: 0x21823  negu        $v1, $v0
    ctx->pc = 0x20ba10u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x20ba14: 0x86220006  lh          $v0, 0x6($s1)
    ctx->pc = 0x20ba14u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x20ba18: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x20ba18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20ba1c: 0x8622000e  lh          $v0, 0xE($s1)
    ctx->pc = 0x20ba1cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 14)));
    // 0x20ba20: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x20ba20u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20ba24: 0xa603001a  sh          $v1, 0x1A($s0)
    ctx->pc = 0x20ba24u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 26), (uint16_t)GPR_U32(ctx, 3));
    // 0x20ba28: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x20BA28u;
    {
        const bool branch_taken_0x20ba28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20ba28) {
            ctx->pc = 0x20BA44u;
            goto label_20ba44;
        }
    }
    ctx->pc = 0x20BA30u;
label_20ba30:
    // 0x20ba30: 0x86220006  lh          $v0, 0x6($s1)
    ctx->pc = 0x20ba30u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x20ba34: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x20ba34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x20ba38: 0x8625000e  lh          $a1, 0xE($s1)
    ctx->pc = 0x20ba38u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 14)));
    // 0x20ba3c: 0xa23023  subu        $a2, $a1, $v0
    ctx->pc = 0x20ba3cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x20ba40: 0xa606001a  sh          $a2, 0x1A($s0)
    ctx->pc = 0x20ba40u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 26), (uint16_t)GPR_U32(ctx, 6));
label_20ba44:
    // 0x20ba44: 0x0  nop
    ctx->pc = 0x20ba44u;
    // NOP
    // 0x20ba48: 0x96420004  lhu         $v0, 0x4($s2)
    ctx->pc = 0x20ba48u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x20ba4c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x20ba4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x20ba50: 0x3a400  sll         $s4, $v1, 16
    ctx->pc = 0x20ba50u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x20ba54: 0x3c03ff3f  lui         $v1, 0xFF3F
    ctx->pc = 0x20ba54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65343 << 16));
    // 0x20ba58: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x20ba58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x20ba5c: 0x2832824  and         $a1, $s4, $v1
    ctx->pc = 0x20ba5cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) & GPR_U64(ctx, 3));
    // 0x20ba60: 0x3c04ff3f  lui         $a0, 0xFF3F
    ctx->pc = 0x20ba60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65343 << 16));
    // 0x20ba64: 0x3483ffff  ori         $v1, $a0, 0xFFFF
    ctx->pc = 0x20ba64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x20ba68: 0x2631824  and         $v1, $s3, $v1
    ctx->pc = 0x20ba68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & GPR_U64(ctx, 3));
    // 0x20ba6c: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x20ba6cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x20ba70: 0x2932026  xor         $a0, $s4, $s3
    ctx->pc = 0x20ba70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) ^ GPR_U64(ctx, 19));
    // 0x20ba74: 0x3c0300c0  lui         $v1, 0xC0
    ctx->pc = 0x20ba74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)192 << 16));
    // 0x20ba78: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x20ba78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x20ba7c: 0xa31825  or          $v1, $a1, $v1
    ctx->pc = 0x20ba7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x20ba80: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x20ba80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x20ba84: 0x92430006  lbu         $v1, 0x6($s2)
    ctx->pc = 0x20ba84u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x20ba88: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x20ba88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20ba8c: 0xa603000c  sh          $v1, 0xC($s0)
    ctx->pc = 0x20ba8cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x20ba90: 0x92430007  lbu         $v1, 0x7($s2)
    ctx->pc = 0x20ba90u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 7)));
    // 0x20ba94: 0xa203000e  sb          $v1, 0xE($s0)
    ctx->pc = 0x20ba94u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 14), (uint8_t)GPR_U32(ctx, 3));
    // 0x20ba98: 0x92430008  lbu         $v1, 0x8($s2)
    ctx->pc = 0x20ba98u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x20ba9c: 0xa203000f  sb          $v1, 0xF($s0)
    ctx->pc = 0x20ba9cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 15), (uint8_t)GPR_U32(ctx, 3));
    // 0x20baa0: 0x86230044  lh          $v1, 0x44($s1)
    ctx->pc = 0x20baa0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x20baa4: 0x3ac3c  dsll32      $s5, $v1, 16
    ctx->pc = 0x20baa4u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20baa8: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x20baa8u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    // 0x20baac: 0x16a0000e  bnez        $s5, . + 4 + (0xE << 2)
    ctx->pc = 0x20BAACu;
    {
        const bool branch_taken_0x20baac = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x20baac) {
            ctx->pc = 0x20BAE8u;
            goto label_20bae8;
        }
    }
    ctx->pc = 0x20BAB4u;
    // 0x20bab4: 0x86230046  lh          $v1, 0x46($s1)
    ctx->pc = 0x20bab4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 70)));
    // 0x20bab8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20bab8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20babc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20babcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20bac0: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x20BAC0u;
    {
        const bool branch_taken_0x20bac0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20bac0) {
            ctx->pc = 0x20BAE8u;
            goto label_20bae8;
        }
    }
    ctx->pc = 0x20BAC8u;
    // 0x20bac8: 0x92430009  lbu         $v1, 0x9($s2)
    ctx->pc = 0x20bac8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 9)));
    // 0x20bacc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x20baccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20bad0: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x20bad0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x20bad4: 0xa6030010  sh          $v1, 0x10($s0)
    ctx->pc = 0x20bad4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x20bad8: 0x8655000a  lh          $s5, 0xA($s2)
    ctx->pc = 0x20bad8u;
    SET_GPR_S32(ctx, 21, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 10)));
    // 0x20badc: 0xa6150012  sh          $s5, 0x12($s0)
    ctx->pc = 0x20badcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 18), (uint16_t)GPR_U32(ctx, 21));
    // 0x20bae0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x20BAE0u;
    {
        const bool branch_taken_0x20bae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20bae0) {
            ctx->pc = 0x20BAF8u;
            goto label_20baf8;
        }
    }
    ctx->pc = 0x20BAE8u;
label_20bae8:
    // 0x20bae8: 0x86230044  lh          $v1, 0x44($s1)
    ctx->pc = 0x20bae8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x20baec: 0xa6030010  sh          $v1, 0x10($s0)
    ctx->pc = 0x20baecu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x20baf0: 0x86230046  lh          $v1, 0x46($s1)
    ctx->pc = 0x20baf0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 70)));
    // 0x20baf4: 0xa6030012  sh          $v1, 0x12($s0)
    ctx->pc = 0x20baf4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 18), (uint16_t)GPR_U32(ctx, 3));
label_20baf8:
    // 0x20baf8: 0x8e230068  lw          $v1, 0x68($s1)
    ctx->pc = 0x20baf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
    // 0x20bafc: 0x1460000d  bnez        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x20BAFCu;
    {
        const bool branch_taken_0x20bafc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20bafc) {
            ctx->pc = 0x20BB34u;
            goto label_20bb34;
        }
    }
    ctx->pc = 0x20BB04u;
    // 0x20bb04: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x20bb04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x20bb08: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x20bb08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20bb0c: 0x27849478  addiu       $a0, $gp, -0x6B88
    ctx->pc = 0x20bb0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939768));
    // 0x20bb10: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x20bb10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x20bb14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20bb14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bb18: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x20bb18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20bb1c: 0x96260008  lhu         $a2, 0x8($s1)
    ctx->pc = 0x20bb1cu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x20bb20: 0xc0815d0  jal         func_205740
    ctx->pc = 0x20BB20u;
    SET_GPR_U32(ctx, 31, 0x20BB28u);
    ctx->pc = 0x205740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x205740u, 0x20BB20u, 0x20BB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20BB28u;
label_20bb28:
    // 0x20bb28: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20bb28u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bb2c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x20BB2Cu;
    {
        const bool branch_taken_0x20bb2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20bb2c) {
            ctx->pc = 0x20BB50u;
            goto label_20bb50;
        }
    }
    ctx->pc = 0x20BB34u;
label_20bb34:
    // 0x20bb34: 0x0  nop
    ctx->pc = 0x20bb34u;
    // NOP
    // 0x20bb38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20bb38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bb3c: 0x8e250068  lw          $a1, 0x68($s1)
    ctx->pc = 0x20bb3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
    // 0x20bb40: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20bb40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bb44: 0xc083b60  jal         func_20ED80
    ctx->pc = 0x20BB44u;
    SET_GPR_U32(ctx, 31, 0x20BB4Cu);
    ctx->pc = 0x20ED80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED80u, 0x20BB44u, 0x20BB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20BB4Cu;
label_20bb4c:
    // 0x20bb4c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x20bb4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20bb50:
    // 0x20bb50: 0x26e3ffff  addiu       $v1, $s7, -0x1
    ctx->pc = 0x20bb50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967295));
    // 0x20bb54: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x20bb54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x20bb58: 0x60b82d  daddu       $s7, $v1, $zero
    ctx->pc = 0x20bb58u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bb5c: 0x2644000c  addiu       $a0, $s2, 0xC
    ctx->pc = 0x20bb5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    // 0x20bb60: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x20bb60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_20bb64:
    // 0x20bb64: 0x0  nop
    ctx->pc = 0x20bb64u;
    // NOP
    // 0x20bb68: 0x16e0ff65  bnez        $s7, . + 4 + (-0x9B << 2)
    ctx->pc = 0x20BB68u;
    {
        const bool branch_taken_0x20bb68 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        if (branch_taken_0x20bb68) {
            ctx->pc = 0x20B900u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20b900;
        }
    }
    ctx->pc = 0x20BB70u;
label_20bb70:
    // 0x20bb70: 0x8e230070  lw          $v1, 0x70($s1)
    ctx->pc = 0x20bb70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 112)));
    // 0x20bb74: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x20bb74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_20bb78:
    // 0x20bb78: 0x1620fd2e  bnez        $s1, . + 4 + (-0x2D2 << 2)
    ctx->pc = 0x20BB78u;
    {
        const bool branch_taken_0x20bb78 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x20bb78) {
            ctx->pc = 0x20B034u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20b034;
        }
    }
    ctx->pc = 0x20BB80u;
    // 0x20bb80: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x20bb80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x20bb84: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x20bb84u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x20bb88: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x20bb88u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20bb8c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x20bb8cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x20bb90: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x20bb90u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x20bb94: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x20bb94u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20bb98: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x20bb98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20bb9c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x20bb9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20bba0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20bba0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20bba4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20bba4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20bba8: 0x27bd00c0  addiu       $sp, $sp, 0xC0
    ctx->pc = 0x20bba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x20bbac: 0x3e00008  jr          $ra
    ctx->pc = 0x20BBACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20BBACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20BBB4u;
    // 0x20bbb4: 0x0  nop
    ctx->pc = 0x20bbb4u;
    // NOP
    // 0x20bbb8: 0x0  nop
    ctx->pc = 0x20bbb8u;
    // NOP
    // 0x20bbbc: 0x0  nop
    ctx->pc = 0x20bbbcu;
    // NOP
    ctx->pc = 0x20bbc0u;
}
