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

// Function: sub_0022BC70
// Address: 0x22bc70 - 0x22bef0
void sub_0022BC70_0x22bc70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022BC70_0x22bc70");
#endif

    switch (ctx->pc) {
        case 0x22bc8cu: goto label_22bc8c;
        case 0x22bd04u: goto label_22bd04;
        case 0x22be14u: goto label_22be14;
        case 0x22bea0u: goto label_22bea0;
        case 0x22beacu: goto label_22beac;
        case 0x22bebcu: goto label_22bebc;
        default: break;
    }

    ctx->pc = 0x22bc70u;

    // 0x22bc70: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x22bc70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x22bc74: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x22bc74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22bc78: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22bc78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22bc7c: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x22bc7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
    // 0x22bc80: 0xa7a50040  sh          $a1, 0x40($sp)
    ctx->pc = 0x22bc80u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 5));
    // 0x22bc84: 0xc086800  jal         func_21A000
    ctx->pc = 0x22BC84u;
    SET_GPR_U32(ctx, 31, 0x22BC8Cu);
    ctx->pc = 0x21A000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A000u, 0x22BC84u, 0x22BC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BC8Cu;
label_22bc8c:
    // 0x22bc8c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x22bc8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22bc90: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x22bc90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x22bc94: 0x1203008e  beq         $s0, $v1, . + 4 + (0x8E << 2)
    ctx->pc = 0x22BC94u;
    {
        const bool branch_taken_0x22bc94 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x22bc94) {
            ctx->pc = 0x22BED0u;
            goto label_22bed0;
        }
    }
    ctx->pc = 0x22BC9Cu;
    // 0x22bc9c: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x22bc9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22bca0: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x22bca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x22bca4: 0x8442000a  lh          $v0, 0xA($v0)
    ctx->pc = 0x22bca4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x22bca8: 0xa602000a  sh          $v0, 0xA($s0)
    ctx->pc = 0x22bca8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 2));
    // 0x22bcac: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x22bcacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22bcb0: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x22bcb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x22bcb4: 0x8442000c  lh          $v0, 0xC($v0)
    ctx->pc = 0x22bcb4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x22bcb8: 0xa602000c  sh          $v0, 0xC($s0)
    ctx->pc = 0x22bcb8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x22bcbc: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x22bcbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22bcc0: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x22bcc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x22bcc4: 0x8442001c  lh          $v0, 0x1C($v0)
    ctx->pc = 0x22bcc4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x22bcc8: 0xa602001c  sh          $v0, 0x1C($s0)
    ctx->pc = 0x22bcc8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x22bccc: 0x8602000a  lh          $v0, 0xA($s0)
    ctx->pc = 0x22bcccu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x22bcd0: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x22bcd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x22bcd4: 0xa6020032  sh          $v0, 0x32($s0)
    ctx->pc = 0x22bcd4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 50), (uint16_t)GPR_U32(ctx, 2));
    // 0x22bcd8: 0xa6000030  sh          $zero, 0x30($s0)
    ctx->pc = 0x22bcd8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 48), (uint16_t)GPR_U32(ctx, 0));
    // 0x22bcdc: 0x8602000c  lh          $v0, 0xC($s0)
    ctx->pc = 0x22bcdcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x22bce0: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x22bce0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x22bce4: 0xa6020036  sh          $v0, 0x36($s0)
    ctx->pc = 0x22bce4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 54), (uint16_t)GPR_U32(ctx, 2));
    // 0x22bce8: 0xa6000034  sh          $zero, 0x34($s0)
    ctx->pc = 0x22bce8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 52), (uint16_t)GPR_U32(ctx, 0));
    // 0x22bcec: 0x3c040023  lui         $a0, 0x23
    ctx->pc = 0x22bcecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)35 << 16));
    // 0x22bcf0: 0x2484b6a0  addiu       $a0, $a0, -0x4960
    ctx->pc = 0x22bcf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948512));
    // 0x22bcf4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x22bcf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22bcf8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x22bcf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22bcfc: 0xc083068  jal         func_20C1A0
    ctx->pc = 0x22BCFCu;
    SET_GPR_U32(ctx, 31, 0x22BD04u);
    ctx->pc = 0x20C1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C1A0u, 0x22BCFCu, 0x22BD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BD04u;
label_22bd04:
    // 0x22bd04: 0xae02006c  sw          $v0, 0x6C($s0)
    ctx->pc = 0x22bd04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 2));
    // 0x22bd08: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x22bd08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x22bd0c: 0xac500028  sw          $s0, 0x28($v0)
    ctx->pc = 0x22bd0cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 16));
    // 0x22bd10: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x22bd10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22bd14: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x22bd14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x22bd18: 0xac430024  sw          $v1, 0x24($v0)
    ctx->pc = 0x22bd18u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 3));
    // 0x22bd1c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22bd1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22bd20: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x22bd20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x22bd24: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x22bd24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x22bd28: 0xa0430064  sb          $v1, 0x64($v0)
    ctx->pc = 0x22bd28u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 100), (uint8_t)GPR_U32(ctx, 3));
    // 0x22bd2c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22bd2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22bd30: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x22bd30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x22bd34: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x22bd34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x22bd38: 0xa0430065  sb          $v1, 0x65($v0)
    ctx->pc = 0x22bd38u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 101), (uint8_t)GPR_U32(ctx, 3));
    // 0x22bd3c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22bd3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22bd40: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x22bd40u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x22bd44: 0x8602000a  lh          $v0, 0xA($s0)
    ctx->pc = 0x22bd44u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x22bd48: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x22bd48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x22bd4c: 0xa6020006  sh          $v0, 0x6($s0)
    ctx->pc = 0x22bd4cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x22bd50: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22bd50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22bd54: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22bd54u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22bd58: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x22bd58u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x22bd5c: 0x8602000c  lh          $v0, 0xC($s0)
    ctx->pc = 0x22bd5cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x22bd60: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x22bd60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x22bd64: 0xa6020008  sh          $v0, 0x8($s0)
    ctx->pc = 0x22bd64u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x22bd68: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22bd68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22bd6c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22bd6cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22bd70: 0xa6020004  sh          $v0, 0x4($s0)
    ctx->pc = 0x22bd70u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x22bd74: 0x87a20040  lh          $v0, 0x40($sp)
    ctx->pc = 0x22bd74u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22bd78: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22bd78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22bd7c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22bd7cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22bd80: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x22bd80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x22bd84: 0x27828950  addiu       $v0, $gp, -0x76B0
    ctx->pc = 0x22bd84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936912));
    // 0x22bd88: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22bd88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22bd8c: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x22bd8cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x22bd90: 0xa6020022  sh          $v0, 0x22($s0)
    ctx->pc = 0x22bd90u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 2));
    // 0x22bd94: 0x86030022  lh          $v1, 0x22($s0)
    ctx->pc = 0x22bd94u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x22bd98: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x22bd98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x22bd9c: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x22bd9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x22bda0: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x22bda0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x22bda4: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x22bda4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x22bda8: 0xa6020048  sh          $v0, 0x48($s0)
    ctx->pc = 0x22bda8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 72), (uint16_t)GPR_U32(ctx, 2));
    // 0x22bdac: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x22bdacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x22bdb0: 0xa602004a  sh          $v0, 0x4A($s0)
    ctx->pc = 0x22bdb0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 74), (uint16_t)GPR_U32(ctx, 2));
    // 0x22bdb4: 0x86020048  lh          $v0, 0x48($s0)
    ctx->pc = 0x22bdb4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x22bdb8: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x22bdb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22bdbc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22bdbcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22bdc0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x22bdc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x22bdc4: 0x31043  sra         $v0, $v1, 1
    ctx->pc = 0x22bdc4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
    // 0x22bdc8: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22BDC8u;
    {
        const bool branch_taken_0x22bdc8 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x22bdc8) {
            ctx->pc = 0x22BDD8u;
            goto label_22bdd8;
        }
    }
    ctx->pc = 0x22BDD0u;
    // 0x22bdd0: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x22bdd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x22bdd4: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x22bdd4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_22bdd8:
    // 0x22bdd8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x22bdd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x22bddc: 0x21023  negu        $v0, $v0
    ctx->pc = 0x22bddcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x22bde0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22bde0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22bde4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22bde4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22bde8: 0xa6020044  sh          $v0, 0x44($s0)
    ctx->pc = 0x22bde8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 68), (uint16_t)GPR_U32(ctx, 2));
    // 0x22bdec: 0x8602004a  lh          $v0, 0x4A($s0)
    ctx->pc = 0x22bdecu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 74)));
    // 0x22bdf0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x22bdf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x22bdf4: 0x21023  negu        $v0, $v0
    ctx->pc = 0x22bdf4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x22bdf8: 0xa6020046  sh          $v0, 0x46($s0)
    ctx->pc = 0x22bdf8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 70), (uint16_t)GPR_U32(ctx, 2));
    // 0x22bdfc: 0xa6000068  sh          $zero, 0x68($s0)
    ctx->pc = 0x22bdfcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 104), (uint16_t)GPR_U32(ctx, 0));
    // 0x22be00: 0xa600006a  sh          $zero, 0x6A($s0)
    ctx->pc = 0x22be00u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 106), (uint16_t)GPR_U32(ctx, 0));
    // 0x22be04: 0xa6000064  sh          $zero, 0x64($s0)
    ctx->pc = 0x22be04u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 100), (uint16_t)GPR_U32(ctx, 0));
    // 0x22be08: 0xa6000066  sh          $zero, 0x66($s0)
    ctx->pc = 0x22be08u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 102), (uint16_t)GPR_U32(ctx, 0));
    // 0x22be0c: 0xc082698  jal         func_209A60
    ctx->pc = 0x22BE0Cu;
    SET_GPR_U32(ctx, 31, 0x22BE14u);
    ctx->pc = 0x209A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209A60u, 0x22BE0Cu, 0x22BE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BE14u;
label_22be14:
    // 0x22be14: 0xae020070  sw          $v0, 0x70($s0)
    ctx->pc = 0x22be14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 112), GPR_U32(ctx, 2));
    // 0x22be18: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22be18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22be1c: 0x8e020070  lw          $v0, 0x70($s0)
    ctx->pc = 0x22be1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x22be20: 0xa0430064  sb          $v1, 0x64($v0)
    ctx->pc = 0x22be20u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 100), (uint8_t)GPR_U32(ctx, 3));
    // 0x22be24: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22be24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22be28: 0x8e020070  lw          $v0, 0x70($s0)
    ctx->pc = 0x22be28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x22be2c: 0xa0430065  sb          $v1, 0x65($v0)
    ctx->pc = 0x22be2cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 101), (uint8_t)GPR_U32(ctx, 3));
    // 0x22be30: 0x240300f8  addiu       $v1, $zero, 0xF8
    ctx->pc = 0x22be30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 248));
    // 0x22be34: 0x8e020070  lw          $v0, 0x70($s0)
    ctx->pc = 0x22be34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x22be38: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x22be38u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x22be3c: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x22be3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x22be40: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x22be40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x22be44: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x22be44u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x22be48: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22be48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22be4c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22be4cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22be50: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x22be50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x22be54: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x22be54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x22be58: 0x8e020070  lw          $v0, 0x70($s0)
    ctx->pc = 0x22be58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x22be5c: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x22be5cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x22be60: 0x86030032  lh          $v1, 0x32($s0)
    ctx->pc = 0x22be60u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 50)));
    // 0x22be64: 0x878293fc  lh          $v0, -0x6C04($gp)
    ctx->pc = 0x22be64u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939644)));
    // 0x22be68: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x22be68u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x22be6c: 0x2443ff68  addiu       $v1, $v0, -0x98
    ctx->pc = 0x22be6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967144));
    // 0x22be70: 0x8e020070  lw          $v0, 0x70($s0)
    ctx->pc = 0x22be70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x22be74: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x22be74u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x22be78: 0x86030036  lh          $v1, 0x36($s0)
    ctx->pc = 0x22be78u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 54)));
    // 0x22be7c: 0x878293f8  lh          $v0, -0x6C08($gp)
    ctx->pc = 0x22be7cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939640)));
    // 0x22be80: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x22be80u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x22be84: 0x2443ff96  addiu       $v1, $v0, -0x6A
    ctx->pc = 0x22be84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967190));
    // 0x22be88: 0x8e020070  lw          $v0, 0x70($s0)
    ctx->pc = 0x22be88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x22be8c: 0xa4430006  sh          $v1, 0x6($v0)
    ctx->pc = 0x22be8cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x22be90: 0x27a4002c  addiu       $a0, $sp, 0x2C
    ctx->pc = 0x22be90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x22be94: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x22be94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22be98: 0xc086534  jal         func_2194D0
    ctx->pc = 0x22BE98u;
    SET_GPR_U32(ctx, 31, 0x22BEA0u);
    ctx->pc = 0x2194D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2194D0u, 0x22BE98u, 0x22BEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BEA0u;
label_22bea0:
    // 0x22bea0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22bea0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22bea4: 0xc0864c0  jal         func_219300
    ctx->pc = 0x22BEA4u;
    SET_GPR_U32(ctx, 31, 0x22BEACu);
    ctx->pc = 0x219300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219300u, 0x22BEA4u, 0x22BEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BEACu;
label_22beac:
    // 0x22beac: 0xa2000058  sb          $zero, 0x58($s0)
    ctx->pc = 0x22beacu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 88), (uint8_t)GPR_U32(ctx, 0));
    // 0x22beb0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22beb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22beb4: 0xc08658c  jal         func_219630
    ctx->pc = 0x22BEB4u;
    SET_GPR_U32(ctx, 31, 0x22BEBCu);
    ctx->pc = 0x219630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219630u, 0x22BEB4u, 0x22BEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BEBCu;
label_22bebc:
    // 0x22bebc: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x22bebcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x22bec0: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x22bec0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x22bec4: 0x8e03006c  lw          $v1, 0x6C($s0)
    ctx->pc = 0x22bec4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x22bec8: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x22bec8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x22becc: 0xa4640008  sh          $a0, 0x8($v1)
    ctx->pc = 0x22beccu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 4));
label_22bed0:
    // 0x22bed0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22bed0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22bed4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22bed4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22bed8: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x22bed8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x22bedc: 0x3e00008  jr          $ra
    ctx->pc = 0x22BEDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22BEDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22BEE4u;
    // 0x22bee4: 0x0  nop
    ctx->pc = 0x22bee4u;
    // NOP
    // 0x22bee8: 0x0  nop
    ctx->pc = 0x22bee8u;
    // NOP
    // 0x22beec: 0x0  nop
    ctx->pc = 0x22beecu;
    // NOP
    ctx->pc = 0x22bef0u;
}
