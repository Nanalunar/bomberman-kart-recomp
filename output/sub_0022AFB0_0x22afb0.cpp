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

// Function: sub_0022AFB0
// Address: 0x22afb0 - 0x22b1d0
void sub_0022AFB0_0x22afb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022AFB0_0x22afb0");
#endif

    switch (ctx->pc) {
        case 0x22afc4u: goto label_22afc4;
        case 0x22b034u: goto label_22b034;
        case 0x22b138u: goto label_22b138;
        case 0x22b1b0u: goto label_22b1b0;
        default: break;
    }

    ctx->pc = 0x22afb0u;

    // 0x22afb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x22afb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x22afb4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x22afb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22afb8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22afb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22afbc: 0xc086800  jal         func_21A000
    ctx->pc = 0x22AFBCu;
    SET_GPR_U32(ctx, 31, 0x22AFC4u);
    ctx->pc = 0x21A000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A000u, 0x22AFBCu, 0x22AFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AFC4u;
label_22afc4:
    // 0x22afc4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x22afc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22afc8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x22afc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x22afcc: 0x12020079  beq         $s0, $v0, . + 4 + (0x79 << 2)
    ctx->pc = 0x22AFCCu;
    {
        const bool branch_taken_0x22afcc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x22afcc) {
            ctx->pc = 0x22B1B4u;
            goto label_22b1b4;
        }
    }
    ctx->pc = 0x22AFD4u;
    // 0x22afd4: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x22afd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x22afd8: 0xa602000a  sh          $v0, 0xA($s0)
    ctx->pc = 0x22afd8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 2));
    // 0x22afdc: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x22afdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x22afe0: 0xa602000c  sh          $v0, 0xC($s0)
    ctx->pc = 0x22afe0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x22afe4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x22afe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x22afe8: 0xa602001c  sh          $v0, 0x1C($s0)
    ctx->pc = 0x22afe8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x22afec: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x22afecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x22aff0: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x22aff0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
    // 0x22aff4: 0x8602000a  lh          $v0, 0xA($s0)
    ctx->pc = 0x22aff4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x22aff8: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x22aff8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x22affc: 0xa6020032  sh          $v0, 0x32($s0)
    ctx->pc = 0x22affcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 50), (uint16_t)GPR_U32(ctx, 2));
    // 0x22b000: 0xa6000030  sh          $zero, 0x30($s0)
    ctx->pc = 0x22b000u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 48), (uint16_t)GPR_U32(ctx, 0));
    // 0x22b004: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x22b004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x22b008: 0xa6020024  sh          $v0, 0x24($s0)
    ctx->pc = 0x22b008u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 36), (uint16_t)GPR_U32(ctx, 2));
    // 0x22b00c: 0x8602000c  lh          $v0, 0xC($s0)
    ctx->pc = 0x22b00cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x22b010: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x22b010u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x22b014: 0xa6020036  sh          $v0, 0x36($s0)
    ctx->pc = 0x22b014u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 54), (uint16_t)GPR_U32(ctx, 2));
    // 0x22b018: 0xa6000034  sh          $zero, 0x34($s0)
    ctx->pc = 0x22b018u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 52), (uint16_t)GPR_U32(ctx, 0));
    // 0x22b01c: 0x3c040023  lui         $a0, 0x23
    ctx->pc = 0x22b01cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)35 << 16));
    // 0x22b020: 0x24849900  addiu       $a0, $a0, -0x6700
    ctx->pc = 0x22b020u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940928));
    // 0x22b024: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x22b024u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22b028: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x22b028u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22b02c: 0xc083068  jal         func_20C1A0
    ctx->pc = 0x22B02Cu;
    SET_GPR_U32(ctx, 31, 0x22B034u);
    ctx->pc = 0x20C1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C1A0u, 0x22B02Cu, 0x22B034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B034u;
label_22b034:
    // 0x22b034: 0xae02006c  sw          $v0, 0x6C($s0)
    ctx->pc = 0x22b034u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 2));
    // 0x22b038: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x22b038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x22b03c: 0xac500028  sw          $s0, 0x28($v0)
    ctx->pc = 0x22b03cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 16));
    // 0x22b040: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x22b040u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x22b044: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x22b044u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x22b048: 0xac430024  sw          $v1, 0x24($v0)
    ctx->pc = 0x22b048u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 3));
    // 0x22b04c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22b04cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22b050: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x22b050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x22b054: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x22b054u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x22b058: 0xa0430064  sb          $v1, 0x64($v0)
    ctx->pc = 0x22b058u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 100), (uint8_t)GPR_U32(ctx, 3));
    // 0x22b05c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22b05cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22b060: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x22b060u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x22b064: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x22b064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x22b068: 0xa0430065  sb          $v1, 0x65($v0)
    ctx->pc = 0x22b068u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 101), (uint8_t)GPR_U32(ctx, 3));
    // 0x22b06c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22b06cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22b070: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x22b070u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x22b074: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x22b074u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x22b078: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x22b078u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x22b07c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22b07cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22b080: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x22b080u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x22b084: 0x240200a0  addiu       $v0, $zero, 0xA0
    ctx->pc = 0x22b084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x22b088: 0xa6020006  sh          $v0, 0x6($s0)
    ctx->pc = 0x22b088u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x22b08c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22b08cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22b090: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22b090u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22b094: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x22b094u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x22b098: 0x24020070  addiu       $v0, $zero, 0x70
    ctx->pc = 0x22b098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x22b09c: 0xa6020008  sh          $v0, 0x8($s0)
    ctx->pc = 0x22b09cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x22b0a0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22b0a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22b0a4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22b0a4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22b0a8: 0xa6020004  sh          $v0, 0x4($s0)
    ctx->pc = 0x22b0a8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x22b0ac: 0x2402054f  addiu       $v0, $zero, 0x54F
    ctx->pc = 0x22b0acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1359));
    // 0x22b0b0: 0xa6020022  sh          $v0, 0x22($s0)
    ctx->pc = 0x22b0b0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 2));
    // 0x22b0b4: 0x86030022  lh          $v1, 0x22($s0)
    ctx->pc = 0x22b0b4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x22b0b8: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x22b0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x22b0bc: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x22b0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x22b0c0: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x22b0c0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x22b0c4: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x22b0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x22b0c8: 0xa6020048  sh          $v0, 0x48($s0)
    ctx->pc = 0x22b0c8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 72), (uint16_t)GPR_U32(ctx, 2));
    // 0x22b0cc: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x22b0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x22b0d0: 0xa602004a  sh          $v0, 0x4A($s0)
    ctx->pc = 0x22b0d0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 74), (uint16_t)GPR_U32(ctx, 2));
    // 0x22b0d4: 0x86020048  lh          $v0, 0x48($s0)
    ctx->pc = 0x22b0d4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x22b0d8: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x22b0d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22b0dc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22b0dcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22b0e0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x22b0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x22b0e4: 0x31043  sra         $v0, $v1, 1
    ctx->pc = 0x22b0e4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
    // 0x22b0e8: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22B0E8u;
    {
        const bool branch_taken_0x22b0e8 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x22b0e8) {
            ctx->pc = 0x22B0F8u;
            goto label_22b0f8;
        }
    }
    ctx->pc = 0x22B0F0u;
    // 0x22b0f0: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x22b0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x22b0f4: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x22b0f4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_22b0f8:
    // 0x22b0f8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x22b0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x22b0fc: 0x21023  negu        $v0, $v0
    ctx->pc = 0x22b0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x22b100: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22b100u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22b104: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22b104u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22b108: 0xa6020044  sh          $v0, 0x44($s0)
    ctx->pc = 0x22b108u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 68), (uint16_t)GPR_U32(ctx, 2));
    // 0x22b10c: 0x8602004a  lh          $v0, 0x4A($s0)
    ctx->pc = 0x22b10cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 74)));
    // 0x22b110: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x22b110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x22b114: 0x21023  negu        $v0, $v0
    ctx->pc = 0x22b114u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x22b118: 0xa6020046  sh          $v0, 0x46($s0)
    ctx->pc = 0x22b118u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 70), (uint16_t)GPR_U32(ctx, 2));
    // 0x22b11c: 0xa6000068  sh          $zero, 0x68($s0)
    ctx->pc = 0x22b11cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 104), (uint16_t)GPR_U32(ctx, 0));
    // 0x22b120: 0x2402ff74  addiu       $v0, $zero, -0x8C
    ctx->pc = 0x22b120u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967156));
    // 0x22b124: 0xa602006a  sh          $v0, 0x6A($s0)
    ctx->pc = 0x22b124u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 106), (uint16_t)GPR_U32(ctx, 2));
    // 0x22b128: 0xa6000064  sh          $zero, 0x64($s0)
    ctx->pc = 0x22b128u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 100), (uint16_t)GPR_U32(ctx, 0));
    // 0x22b12c: 0xa6000066  sh          $zero, 0x66($s0)
    ctx->pc = 0x22b12cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 102), (uint16_t)GPR_U32(ctx, 0));
    // 0x22b130: 0xc082698  jal         func_209A60
    ctx->pc = 0x22B130u;
    SET_GPR_U32(ctx, 31, 0x22B138u);
    ctx->pc = 0x209A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209A60u, 0x22B130u, 0x22B138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B138u;
label_22b138:
    // 0x22b138: 0xae020070  sw          $v0, 0x70($s0)
    ctx->pc = 0x22b138u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 112), GPR_U32(ctx, 2));
    // 0x22b13c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22b13cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22b140: 0x8e020070  lw          $v0, 0x70($s0)
    ctx->pc = 0x22b140u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x22b144: 0xa0430064  sb          $v1, 0x64($v0)
    ctx->pc = 0x22b144u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 100), (uint8_t)GPR_U32(ctx, 3));
    // 0x22b148: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22b148u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22b14c: 0x8e020070  lw          $v0, 0x70($s0)
    ctx->pc = 0x22b14cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x22b150: 0xa0430065  sb          $v1, 0x65($v0)
    ctx->pc = 0x22b150u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 101), (uint8_t)GPR_U32(ctx, 3));
    // 0x22b154: 0x86020022  lh          $v0, 0x22($s0)
    ctx->pc = 0x22b154u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x22b158: 0x24420019  addiu       $v0, $v0, 0x19
    ctx->pc = 0x22b158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25));
    // 0x22b15c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x22b15cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x22b160: 0x8e020070  lw          $v0, 0x70($s0)
    ctx->pc = 0x22b160u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x22b164: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x22b164u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x22b168: 0x240300c0  addiu       $v1, $zero, 0xC0
    ctx->pc = 0x22b168u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x22b16c: 0x8e020070  lw          $v0, 0x70($s0)
    ctx->pc = 0x22b16cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x22b170: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x22b170u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x22b174: 0x86030032  lh          $v1, 0x32($s0)
    ctx->pc = 0x22b174u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 50)));
    // 0x22b178: 0x878293fc  lh          $v0, -0x6C04($gp)
    ctx->pc = 0x22b178u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939644)));
    // 0x22b17c: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x22b17cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x22b180: 0x2443ff68  addiu       $v1, $v0, -0x98
    ctx->pc = 0x22b180u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967144));
    // 0x22b184: 0x8e020070  lw          $v0, 0x70($s0)
    ctx->pc = 0x22b184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x22b188: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x22b188u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x22b18c: 0x86030036  lh          $v1, 0x36($s0)
    ctx->pc = 0x22b18cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 54)));
    // 0x22b190: 0x878293f8  lh          $v0, -0x6C08($gp)
    ctx->pc = 0x22b190u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939640)));
    // 0x22b194: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x22b194u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x22b198: 0x2443ff96  addiu       $v1, $v0, -0x6A
    ctx->pc = 0x22b198u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967190));
    // 0x22b19c: 0x8e020070  lw          $v0, 0x70($s0)
    ctx->pc = 0x22b19cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x22b1a0: 0xa4430006  sh          $v1, 0x6($v0)
    ctx->pc = 0x22b1a0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x22b1a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22b1a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b1a8: 0xc0864c0  jal         func_219300
    ctx->pc = 0x22B1A8u;
    SET_GPR_U32(ctx, 31, 0x22B1B0u);
    ctx->pc = 0x219300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219300u, 0x22B1A8u, 0x22B1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B1B0u;
label_22b1b0:
    // 0x22b1b0: 0xa2000058  sb          $zero, 0x58($s0)
    ctx->pc = 0x22b1b0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 88), (uint8_t)GPR_U32(ctx, 0));
label_22b1b4:
    // 0x22b1b4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x22b1b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b1b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22b1b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22b1bc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22b1bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22b1c0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x22b1c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x22b1c4: 0x3e00008  jr          $ra
    ctx->pc = 0x22B1C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B1C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22B1CCu;
    // 0x22b1cc: 0x0  nop
    ctx->pc = 0x22b1ccu;
    // NOP
    ctx->pc = 0x22b1d0u;
}
