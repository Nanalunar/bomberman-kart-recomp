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

// Function: sub_00247A10
// Address: 0x247a10 - 0x248340
void sub_00247A10_0x247a10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00247A10_0x247a10");
#endif

    switch (ctx->pc) {
        case 0x247a5cu: goto label_247a5c;
        case 0x247a9cu: goto label_247a9c;
        case 0x247ae0u: goto label_247ae0;
        case 0x247b78u: goto label_247b78;
        case 0x247b98u: goto label_247b98;
        case 0x247be8u: goto label_247be8;
        case 0x247c80u: goto label_247c80;
        case 0x247cccu: goto label_247ccc;
        case 0x247e34u: goto label_247e34;
        case 0x247e70u: goto label_247e70;
        case 0x247eccu: goto label_247ecc;
        case 0x247ee8u: goto label_247ee8;
        case 0x247f5cu: goto label_247f5c;
        case 0x248004u: goto label_248004;
        case 0x248028u: goto label_248028;
        case 0x248038u: goto label_248038;
        case 0x24804cu: goto label_24804c;
        case 0x248060u: goto label_248060;
        case 0x2480acu: goto label_2480ac;
        case 0x2480d4u: goto label_2480d4;
        case 0x2481acu: goto label_2481ac;
        case 0x24821cu: goto label_24821c;
        case 0x24822cu: goto label_24822c;
        case 0x2482a4u: goto label_2482a4;
        case 0x2482d4u: goto label_2482d4;
        case 0x2482e8u: goto label_2482e8;
        case 0x2482f8u: goto label_2482f8;
        default: break;
    }

    ctx->pc = 0x247a10u;

    // 0x247a10: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x247a10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x247a14: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x247a14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x247a18: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x247a18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x247a1c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x247a1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x247a20: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x247a20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x247a24: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x247a24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x247a28: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x247a28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x247a2c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x247a2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x247a30: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x247a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x247a34: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x247a34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x247a38: 0xafa400a0  sw          $a0, 0xA0($sp)
    ctx->pc = 0x247a38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 4));
    // 0x247a3c: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x247a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x247a40: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x247a40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x247a44: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x247a44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247a48: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x247a48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x247a4c: 0x8c540024  lw          $s4, 0x24($v0)
    ctx->pc = 0x247a4cu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x247a50: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x247a50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x247a54: 0xc08658c  jal         func_219630
    ctx->pc = 0x247A54u;
    SET_GPR_U32(ctx, 31, 0x247A5Cu);
    ctx->pc = 0x219630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219630u, 0x247A54u, 0x247A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247A5Cu;
label_247a5c:
    // 0x247a5c: 0x2443ffe8  addiu       $v1, $v0, -0x18
    ctx->pc = 0x247a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967272));
    // 0x247a60: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x247a60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x247a64: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x247a64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x247a68: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x247a68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x247a6c: 0xa4830008  sh          $v1, 0x8($a0)
    ctx->pc = 0x247a6cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x247a70: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x247a70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x247a74: 0x90a20058  lbu         $v0, 0x58($a1)
    ctx->pc = 0x247a74u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 88)));
    // 0x247a78: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x247a78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x247a7c: 0x24020051  addiu       $v0, $zero, 0x51
    ctx->pc = 0x247a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x247a80: 0x10620045  beq         $v1, $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x247A80u;
    {
        const bool branch_taken_0x247a80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x247a80) {
            ctx->pc = 0x247B98u;
            goto label_247b98;
        }
    }
    ctx->pc = 0x247A88u;
    // 0x247a88: 0x24040050  addiu       $a0, $zero, 0x50
    ctx->pc = 0x247a88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x247a8c: 0x10640003  beq         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x247A8Cu;
    {
        const bool branch_taken_0x247a8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x247a8c) {
            ctx->pc = 0x247A9Cu;
            goto label_247a9c;
        }
    }
    ctx->pc = 0x247A94u;
    // 0x247a94: 0x10000214  b           . + 4 + (0x214 << 2)
    ctx->pc = 0x247A94u;
    {
        const bool branch_taken_0x247a94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x247a94) {
            ctx->pc = 0x2482E8u;
            goto label_2482e8;
        }
    }
    ctx->pc = 0x247A9Cu;
label_247a9c:
    // 0x247a9c: 0x2405003c  addiu       $a1, $zero, 0x3C
    ctx->pc = 0x247a9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x247aa0: 0xa6050026  sh          $a1, 0x26($s0)
    ctx->pc = 0x247aa0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 38), (uint16_t)GPR_U32(ctx, 5));
    // 0x247aa4: 0xa6000028  sh          $zero, 0x28($s0)
    ctx->pc = 0x247aa4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 40), (uint16_t)GPR_U32(ctx, 0));
    // 0x247aa8: 0x86820012  lh          $v0, 0x12($s4)
    ctx->pc = 0x247aa8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 18)));
    // 0x247aac: 0xa6020022  sh          $v0, 0x22($s0)
    ctx->pc = 0x247aacu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 2));
    // 0x247ab0: 0x86830014  lh          $v1, 0x14($s4)
    ctx->pc = 0x247ab0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x247ab4: 0xa6030024  sh          $v1, 0x24($s0)
    ctx->pc = 0x247ab4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 36), (uint16_t)GPR_U32(ctx, 3));
    // 0x247ab8: 0x24030800  addiu       $v1, $zero, 0x800
    ctx->pc = 0x247ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x247abc: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x247abcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x247ac0: 0xac430018  sw          $v1, 0x18($v0)
    ctx->pc = 0x247ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 3));
    // 0x247ac4: 0x24040050  addiu       $a0, $zero, 0x50
    ctx->pc = 0x247ac4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x247ac8: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x247ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x247acc: 0xac440020  sw          $a0, 0x20($v0)
    ctx->pc = 0x247accu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 4));
    // 0x247ad0: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x247ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x247ad4: 0x8c640070  lw          $a0, 0x70($v1)
    ctx->pc = 0x247ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 112)));
    // 0x247ad8: 0xc082584  jal         func_209610
    ctx->pc = 0x247AD8u;
    SET_GPR_U32(ctx, 31, 0x247AE0u);
    ctx->pc = 0x209610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209610u, 0x247AD8u, 0x247AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247AE0u;
label_247ae0:
    // 0x247ae0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x247ae0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247ae4: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x247ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x247ae8: 0x84640032  lh          $a0, 0x32($v1)
    ctx->pc = 0x247ae8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 50)));
    // 0x247aec: 0x878393fc  lh          $v1, -0x6C04($gp)
    ctx->pc = 0x247aecu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939644)));
    // 0x247af0: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x247af0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x247af4: 0x2464ff68  addiu       $a0, $v1, -0x98
    ctx->pc = 0x247af4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967144));
    // 0x247af8: 0x8fa300a0  lw          $v1, 0xA0($sp)
    ctx->pc = 0x247af8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x247afc: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x247afcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x247b00: 0xa464000c  sh          $a0, 0xC($v1)
    ctx->pc = 0x247b00u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 12), (uint16_t)GPR_U32(ctx, 4));
    // 0x247b04: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x247b04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x247b08: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x247b08u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x247b0c: 0x8fa400a0  lw          $a0, 0xA0($sp)
    ctx->pc = 0x247b0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x247b10: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x247b10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x247b14: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x247b14u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x247b18: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x247b18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x247b1c: 0x84640036  lh          $a0, 0x36($v1)
    ctx->pc = 0x247b1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 54)));
    // 0x247b20: 0x878393f8  lh          $v1, -0x6C08($gp)
    ctx->pc = 0x247b20u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939640)));
    // 0x247b24: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x247b24u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x247b28: 0x2465ff95  addiu       $a1, $v1, -0x6B
    ctx->pc = 0x247b28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967189));
    // 0x247b2c: 0x8fa400a0  lw          $a0, 0xA0($sp)
    ctx->pc = 0x247b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x247b30: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x247b30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x247b34: 0xa465000e  sh          $a1, 0xE($v1)
    ctx->pc = 0x247b34u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 14), (uint16_t)GPR_U32(ctx, 5));
    // 0x247b38: 0x5243c  dsll32      $a0, $a1, 16
    ctx->pc = 0x247b38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) << (32 + 16));
    // 0x247b3c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x247b3cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x247b40: 0x8fa300a0  lw          $v1, 0xA0($sp)
    ctx->pc = 0x247b40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x247b44: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x247b44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x247b48: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x247b48u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x247b4c: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x247b4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x247b50: 0x8483000a  lh          $v1, 0xA($a0)
    ctx->pc = 0x247b50u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x247b54: 0xa7a3009c  sh          $v1, 0x9C($sp)
    ctx->pc = 0x247b54u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 156), (uint16_t)GPR_U32(ctx, 3));
    // 0x247b58: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x247b58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x247b5c: 0x8483000c  lh          $v1, 0xC($a0)
    ctx->pc = 0x247b5cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x247b60: 0xa7a3009e  sh          $v1, 0x9E($sp)
    ctx->pc = 0x247b60u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 158), (uint16_t)GPR_U32(ctx, 3));
    // 0x247b64: 0x8fa4009c  lw          $a0, 0x9C($sp)
    ctx->pc = 0x247b64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x247b68: 0x9a050022  lwr         $a1, 0x22($s0)
    ctx->pc = 0x247b68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 34); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x247b6c: 0x8a050025  lwl         $a1, 0x25($s0)
    ctx->pc = 0x247b6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 37); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x247b70: 0xc091e38  jal         func_2478E0
    ctx->pc = 0x247B70u;
    SET_GPR_U32(ctx, 31, 0x247B78u);
    ctx->pc = 0x2478E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2478E0u, 0x247B70u, 0x247B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247B78u;
label_247b78:
    // 0x247b78: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x247b78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247b7c: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x247b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x247b80: 0xa464001c  sh          $a0, 0x1C($v1)
    ctx->pc = 0x247b80u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 28), (uint16_t)GPR_U32(ctx, 4));
    // 0x247b84: 0x24030051  addiu       $v1, $zero, 0x51
    ctx->pc = 0x247b84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x247b88: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x247b88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x247b8c: 0xa0830058  sb          $v1, 0x58($a0)
    ctx->pc = 0x247b8cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 88), (uint8_t)GPR_U32(ctx, 3));
    // 0x247b90: 0x100001dc  b           . + 4 + (0x1DC << 2)
    ctx->pc = 0x247B90u;
    {
        const bool branch_taken_0x247b90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x247b90) {
            ctx->pc = 0x248304u;
            goto label_248304;
        }
    }
    ctx->pc = 0x247B98u;
label_247b98:
    // 0x247b98: 0x86030026  lh          $v1, 0x26($s0)
    ctx->pc = 0x247b98u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 38)));
    // 0x247b9c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x247b9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x247ba0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x247ba0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x247ba4: 0x240300b4  addiu       $v1, $zero, 0xB4
    ctx->pc = 0x247ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    // 0x247ba8: 0x64001a  div         $zero, $v1, $a0
    ctx->pc = 0x247ba8u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x247bac: 0x0  nop
    ctx->pc = 0x247bacu;
    // NOP
    // 0x247bb0: 0x0  nop
    ctx->pc = 0x247bb0u;
    // NOP
    // 0x247bb4: 0x2012  mflo        $a0
    ctx->pc = 0x247bb4u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x247bb8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x247bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x247bbc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x247bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x247bc0: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x247bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x247bc4: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x247bc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x247bc8: 0x8fa400a0  lw          $a0, 0xA0($sp)
    ctx->pc = 0x247bc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x247bcc: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x247bccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x247bd0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x247bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x247bd4: 0xac830018  sw          $v1, 0x18($a0)
    ctx->pc = 0x247bd4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 3));
    // 0x247bd8: 0x8fa300a0  lw          $v1, 0xA0($sp)
    ctx->pc = 0x247bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x247bdc: 0x8c640018  lw          $a0, 0x18($v1)
    ctx->pc = 0x247bdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x247be0: 0xc082384  jal         func_208E10
    ctx->pc = 0x247BE0u;
    SET_GPR_U32(ctx, 31, 0x247BE8u);
    ctx->pc = 0x208E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208E10u, 0x247BE0u, 0x247BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247BE8u;
label_247be8:
    // 0x247be8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x247be8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247bec: 0x3203c  dsll32      $a0, $v1, 0
    ctx->pc = 0x247becu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 0));
    // 0x247bf0: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x247bf0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x247bf4: 0x8fa300a0  lw          $v1, 0xA0($sp)
    ctx->pc = 0x247bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x247bf8: 0x8c630020  lw          $v1, 0x20($v1)
    ctx->pc = 0x247bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x247bfc: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x247bfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x247c00: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x247c00u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x247c04: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x247c04u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x247c08: 0x0  nop
    ctx->pc = 0x247c08u;
    // NOP
    // 0x247c0c: 0x0  nop
    ctx->pc = 0x247c0cu;
    // NOP
    // 0x247c10: 0x1012  mflo        $v0
    ctx->pc = 0x247c10u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x247c14: 0x2010  mfhi        $a0
    ctx->pc = 0x247c14u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x247c18: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x247c18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x247c1c: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x247c1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x247c20: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x247c20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x247c24: 0x821025  or          $v0, $a0, $v0
    ctx->pc = 0x247c24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x247c28: 0x2233b  dsra        $a0, $v0, 12
    ctx->pc = 0x247c28u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 2) >> 12);
    // 0x247c2c: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x247c2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x247c30: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x247c30u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x247c34: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x247c34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x247c38: 0xa443006a  sh          $v1, 0x6A($v0)
    ctx->pc = 0x247c38u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 106), (uint16_t)GPR_U32(ctx, 3));
    // 0x247c3c: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x247c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x247c40: 0x8442000a  lh          $v0, 0xA($v0)
    ctx->pc = 0x247c40u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x247c44: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x247c44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x247c48: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x247c48u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x247c4c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x247c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x247c50: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x247c50u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x247c54: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x247c54u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x247c58: 0x86020022  lh          $v0, 0x22($s0)
    ctx->pc = 0x247c58u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x247c5c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x247c5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x247c60: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x247c60u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x247c64: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x247c64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x247c68: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x247c68u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x247c6c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x247c6cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x247c70: 0x86060026  lh          $a2, 0x26($s0)
    ctx->pc = 0x247c70u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 38)));
    // 0x247c74: 0x86070028  lh          $a3, 0x28($s0)
    ctx->pc = 0x247c74u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x247c78: 0xc0940e4  jal         func_250390
    ctx->pc = 0x247C78u;
    SET_GPR_U32(ctx, 31, 0x247C80u);
    ctx->pc = 0x250390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250390u, 0x247C78u, 0x247C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247C80u;
label_247c80:
    // 0x247c80: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x247c80u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x247c84: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x247c84u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x247c88: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x247c88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x247c8c: 0x84a6000c  lh          $a2, 0xC($a1)
    ctx->pc = 0x247c8cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x247c90: 0x6143c  dsll32      $v0, $a2, 16
    ctx->pc = 0x247c90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) << (32 + 16));
    // 0x247c94: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x247c94u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x247c98: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x247c98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x247c9c: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x247c9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x247ca0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x247ca0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x247ca4: 0x86020024  lh          $v0, 0x24($s0)
    ctx->pc = 0x247ca4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x247ca8: 0x2343c  dsll32      $a2, $v0, 16
    ctx->pc = 0x247ca8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 16));
    // 0x247cac: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x247cacu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x247cb0: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x247cb0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x247cb4: 0x62c3c  dsll32      $a1, $a2, 16
    ctx->pc = 0x247cb4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) << (32 + 16));
    // 0x247cb8: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x247cb8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x247cbc: 0x86060026  lh          $a2, 0x26($s0)
    ctx->pc = 0x247cbcu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 38)));
    // 0x247cc0: 0x86070028  lh          $a3, 0x28($s0)
    ctx->pc = 0x247cc0u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x247cc4: 0xc0940e4  jal         func_250390
    ctx->pc = 0x247CC4u;
    SET_GPR_U32(ctx, 31, 0x247CCCu);
    ctx->pc = 0x250390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250390u, 0x247CC4u, 0x247CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247CCCu;
label_247ccc:
    // 0x247ccc: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x247cccu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x247cd0: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x247cd0u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x247cd4: 0x878593fc  lh          $a1, -0x6C04($gp)
    ctx->pc = 0x247cd4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939644)));
    // 0x247cd8: 0x2451823  subu        $v1, $s2, $a1
    ctx->pc = 0x247cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x247cdc: 0x2464ff68  addiu       $a0, $v1, -0x98
    ctx->pc = 0x247cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967144));
    // 0x247ce0: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x247ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x247ce4: 0x8c630070  lw          $v1, 0x70($v1)
    ctx->pc = 0x247ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 112)));
    // 0x247ce8: 0xa464000c  sh          $a0, 0xC($v1)
    ctx->pc = 0x247ce8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 12), (uint16_t)GPR_U32(ctx, 4));
    // 0x247cec: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x247cecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x247cf0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x247cf0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x247cf4: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x247cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x247cf8: 0x8c650070  lw          $a1, 0x70($v1)
    ctx->pc = 0x247cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 112)));
    // 0x247cfc: 0xa4a40004  sh          $a0, 0x4($a1)
    ctx->pc = 0x247cfcu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x247d00: 0x878793f8  lh          $a3, -0x6C08($gp)
    ctx->pc = 0x247d00u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939640)));
    // 0x247d04: 0x2671823  subu        $v1, $s3, $a3
    ctx->pc = 0x247d04u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 7)));
    // 0x247d08: 0x2464ff96  addiu       $a0, $v1, -0x6A
    ctx->pc = 0x247d08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967190));
    // 0x247d0c: 0x8e11002c  lw          $s1, 0x2C($s0)
    ctx->pc = 0x247d0cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x247d10: 0x8e230070  lw          $v1, 0x70($s1)
    ctx->pc = 0x247d10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 112)));
    // 0x247d14: 0xa464000e  sh          $a0, 0xE($v1)
    ctx->pc = 0x247d14u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 14), (uint16_t)GPR_U32(ctx, 4));
    // 0x247d18: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x247d18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x247d1c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x247d1cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x247d20: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x247d20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x247d24: 0x8c630070  lw          $v1, 0x70($v1)
    ctx->pc = 0x247d24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 112)));
    // 0x247d28: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x247d28u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x247d2c: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x247d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x247d30: 0xa4720032  sh          $s2, 0x32($v1)
    ctx->pc = 0x247d30u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 50), (uint16_t)GPR_U32(ctx, 18));
    // 0x247d34: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x247d34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x247d38: 0xa4930036  sh          $s3, 0x36($a0)
    ctx->pc = 0x247d38u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 54), (uint16_t)GPR_U32(ctx, 19));
    // 0x247d3c: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x247d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x247d40: 0x84640032  lh          $a0, 0x32($v1)
    ctx->pc = 0x247d40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 50)));
    // 0x247d44: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x247d44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x247d48: 0x84630068  lh          $v1, 0x68($v1)
    ctx->pc = 0x247d48u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
    // 0x247d4c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x247d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x247d50: 0x3943c  dsll32      $s2, $v1, 16
    ctx->pc = 0x247d50u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) << (32 + 16));
    // 0x247d54: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x247d54u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x247d58: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x247d58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x247d5c: 0x84640036  lh          $a0, 0x36($v1)
    ctx->pc = 0x247d5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 54)));
    // 0x247d60: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x247d60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x247d64: 0x8463006a  lh          $v1, 0x6A($v1)
    ctx->pc = 0x247d64u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 106)));
    // 0x247d68: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x247d68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x247d6c: 0x39c3c  dsll32      $s3, $v1, 16
    ctx->pc = 0x247d6cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) << (32 + 16));
    // 0x247d70: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x247d70u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x247d74: 0x878393fc  lh          $v1, -0x6C04($gp)
    ctx->pc = 0x247d74u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939644)));
    // 0x247d78: 0x2431823  subu        $v1, $s2, $v1
    ctx->pc = 0x247d78u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x247d7c: 0x2464ff68  addiu       $a0, $v1, -0x98
    ctx->pc = 0x247d7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967144));
    // 0x247d80: 0x8fa300a0  lw          $v1, 0xA0($sp)
    ctx->pc = 0x247d80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x247d84: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x247d84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x247d88: 0xa464000c  sh          $a0, 0xC($v1)
    ctx->pc = 0x247d88u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 12), (uint16_t)GPR_U32(ctx, 4));
    // 0x247d8c: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x247d8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x247d90: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x247d90u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x247d94: 0x8fa300a0  lw          $v1, 0xA0($sp)
    ctx->pc = 0x247d94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x247d98: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x247d98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x247d9c: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x247d9cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x247da0: 0x878393f8  lh          $v1, -0x6C08($gp)
    ctx->pc = 0x247da0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939640)));
    // 0x247da4: 0x2631823  subu        $v1, $s3, $v1
    ctx->pc = 0x247da4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x247da8: 0x2464ff95  addiu       $a0, $v1, -0x6B
    ctx->pc = 0x247da8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967189));
    // 0x247dac: 0x8fa300a0  lw          $v1, 0xA0($sp)
    ctx->pc = 0x247dacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x247db0: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x247db0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x247db4: 0xa464000e  sh          $a0, 0xE($v1)
    ctx->pc = 0x247db4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 14), (uint16_t)GPR_U32(ctx, 4));
    // 0x247db8: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x247db8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x247dbc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x247dbcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x247dc0: 0x8fa300a0  lw          $v1, 0xA0($sp)
    ctx->pc = 0x247dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x247dc4: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x247dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x247dc8: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x247dc8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x247dcc: 0x86030026  lh          $v1, 0x26($s0)
    ctx->pc = 0x247dccu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 38)));
    // 0x247dd0: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x247dd0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x247dd4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x247dd4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x247dd8: 0x86030028  lh          $v1, 0x28($s0)
    ctx->pc = 0x247dd8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x247ddc: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x247ddcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x247de0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x247de0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x247de4: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x247de4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x247de8: 0x1420013a  bnez        $at, . + 4 + (0x13A << 2)
    ctx->pc = 0x247DE8u;
    {
        const bool branch_taken_0x247de8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x247de8) {
            ctx->pc = 0x2482D4u;
            goto label_2482d4;
        }
    }
    ctx->pc = 0x247DF0u;
    // 0x247df0: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x247df0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x247df4: 0xa440006a  sh          $zero, 0x6A($v0)
    ctx->pc = 0x247df4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 106), (uint16_t)GPR_U32(ctx, 0));
    // 0x247df8: 0x86020022  lh          $v0, 0x22($s0)
    ctx->pc = 0x247df8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x247dfc: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x247dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x247e00: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x247e00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x247e04: 0xa4430032  sh          $v1, 0x32($v0)
    ctx->pc = 0x247e04u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 50), (uint16_t)GPR_U32(ctx, 3));
    // 0x247e08: 0x86020024  lh          $v0, 0x24($s0)
    ctx->pc = 0x247e08u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x247e0c: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x247e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x247e10: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x247e10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x247e14: 0xa4430036  sh          $v1, 0x36($v0)
    ctx->pc = 0x247e14u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 54), (uint16_t)GPR_U32(ctx, 3));
    // 0x247e18: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x247e18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x247e1c: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x247e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x247e20: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x247e20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x247e24: 0x8c650030  lw          $a1, 0x30($v1)
    ctx->pc = 0x247e24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x247e28: 0x8c460034  lw          $a2, 0x34($v0)
    ctx->pc = 0x247e28u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x247e2c: 0xc086c50  jal         func_21B140
    ctx->pc = 0x247E2Cu;
    SET_GPR_U32(ctx, 31, 0x247E34u);
    ctx->pc = 0x21B140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B140u, 0x247E2Cu, 0x247E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247E34u;
label_247e34:
    // 0x247e34: 0x87a20092  lh          $v0, 0x92($sp)
    ctx->pc = 0x247e34u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 146)));
    // 0x247e38: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x247e38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x247e3c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x247e3cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x247e40: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x247e40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x247e44: 0x31103  sra         $v0, $v1, 4
    ctx->pc = 0x247e44u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 4));
    // 0x247e48: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x247E48u;
    {
        const bool branch_taken_0x247e48 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x247e48) {
            ctx->pc = 0x247E58u;
            goto label_247e58;
        }
    }
    ctx->pc = 0x247E50u;
    // 0x247e50: 0x2462000f  addiu       $v0, $v1, 0xF
    ctx->pc = 0x247e50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 15));
    // 0x247e54: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x247e54u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
label_247e58:
    // 0x247e58: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x247e58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x247e5c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x247e5cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x247e60: 0xa6020022  sh          $v0, 0x22($s0)
    ctx->pc = 0x247e60u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 2));
    // 0x247e64: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x247e64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x247e68: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x247e68u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x247e6c: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x247e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_247e70:
    // 0x247e70: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x247e70u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x247e74: 0x87a20096  lh          $v0, 0x96($sp)
    ctx->pc = 0x247e74u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 150)));
    // 0x247e78: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x247e78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x247e7c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x247e7cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x247e80: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x247e80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x247e84: 0x31103  sra         $v0, $v1, 4
    ctx->pc = 0x247e84u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 4));
    // 0x247e88: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x247E88u;
    {
        const bool branch_taken_0x247e88 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x247e88) {
            ctx->pc = 0x247E98u;
            goto label_247e98;
        }
    }
    ctx->pc = 0x247E90u;
    // 0x247e90: 0x2462000f  addiu       $v0, $v1, 0xF
    ctx->pc = 0x247e90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 15));
    // 0x247e94: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x247e94u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
label_247e98:
    // 0x247e98: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x247e98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x247e9c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x247e9cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x247ea0: 0xa6020024  sh          $v0, 0x24($s0)
    ctx->pc = 0x247ea0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 36), (uint16_t)GPR_U32(ctx, 2));
    // 0x247ea4: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x247ea4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x247ea8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x247ea8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x247eac: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x247eacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x247eb0: 0xa443000c  sh          $v1, 0xC($v0)
    ctx->pc = 0x247eb0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x247eb4: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x247eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x247eb8: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x247eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x247ebc: 0x8464000a  lh          $a0, 0xA($v1)
    ctx->pc = 0x247ebcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x247ec0: 0x8445000c  lh          $a1, 0xC($v0)
    ctx->pc = 0x247ec0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x247ec4: 0xc086938  jal         func_21A4E0
    ctx->pc = 0x247EC4u;
    SET_GPR_U32(ctx, 31, 0x247ECCu);
    ctx->pc = 0x21A4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A4E0u, 0x247EC4u, 0x247ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247ECCu;
label_247ecc:
    // 0x247ecc: 0x305600ff  andi        $s6, $v0, 0xFF
    ctx->pc = 0x247eccu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x247ed0: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x247ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x247ed4: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x247ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x247ed8: 0x8464000a  lh          $a0, 0xA($v1)
    ctx->pc = 0x247ed8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x247edc: 0x8445000c  lh          $a1, 0xC($v0)
    ctx->pc = 0x247edcu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x247ee0: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x247EE0u;
    SET_GPR_U32(ctx, 31, 0x247EE8u);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x247EE0u, 0x247EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247EE8u;
label_247ee8:
    // 0x247ee8: 0x2ac3c  dsll32      $s5, $v0, 16
    ctx->pc = 0x247ee8u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) << (32 + 16));
    // 0x247eec: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x247eecu;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    // 0x247ef0: 0x151c3c  dsll32      $v1, $s5, 16
    ctx->pc = 0x247ef0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) << (32 + 16));
    // 0x247ef4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x247ef4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x247ef8: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x247EF8u;
    {
        const bool branch_taken_0x247ef8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x247ef8) {
            ctx->pc = 0x247F14u;
            goto label_247f14;
        }
    }
    ctx->pc = 0x247F00u;
    // 0x247f00: 0x15243c  dsll32      $a0, $s5, 16
    ctx->pc = 0x247f00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) << (32 + 16));
    // 0x247f04: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x247f04u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x247f08: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x247f08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x247f0c: 0x14830054  bne         $a0, $v1, . + 4 + (0x54 << 2)
    ctx->pc = 0x247F0Cu;
    {
        const bool branch_taken_0x247f0c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x247f0c) {
            ctx->pc = 0x248060u;
            goto label_248060;
        }
    }
    ctx->pc = 0x247F14u;
label_247f14:
    // 0x247f14: 0x32c300ff  andi        $v1, $s6, 0xFF
    ctx->pc = 0x247f14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
    // 0x247f18: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x247f18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x247f1c: 0x14600050  bnez        $v1, . + 4 + (0x50 << 2)
    ctx->pc = 0x247F1Cu;
    {
        const bool branch_taken_0x247f1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x247f1c) {
            ctx->pc = 0x248060u;
            goto label_248060;
        }
    }
    ctx->pc = 0x247F24u;
    // 0x247f24: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x247f24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x247f28: 0x8c420070  lw          $v0, 0x70($v0)
    ctx->pc = 0x247f28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x247f2c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x247F2Cu;
    {
        const bool branch_taken_0x247f2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x247f2c) {
            ctx->pc = 0x247F5Cu;
            goto label_247f5c;
        }
    }
    ctx->pc = 0x247F34u;
    // 0x247f34: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x247f34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x247f38: 0x8c420070  lw          $v0, 0x70($v0)
    ctx->pc = 0x247f38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x247f3c: 0x90420048  lbu         $v0, 0x48($v0)
    ctx->pc = 0x247f3cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x247f40: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x247f40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x247f44: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x247F44u;
    {
        const bool branch_taken_0x247f44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x247f44) {
            ctx->pc = 0x247F5Cu;
            goto label_247f5c;
        }
    }
    ctx->pc = 0x247F4Cu;
    // 0x247f4c: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x247f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x247f50: 0x8c440070  lw          $a0, 0x70($v0)
    ctx->pc = 0x247f50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x247f54: 0xc08259c  jal         func_209670
    ctx->pc = 0x247F54u;
    SET_GPR_U32(ctx, 31, 0x247F5Cu);
    ctx->pc = 0x209670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209670u, 0x247F54u, 0x247F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247F5Cu;
label_247f5c:
    // 0x247f5c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x247f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x247f60: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x247f60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x247f64: 0xa0430042  sb          $v1, 0x42($v0)
    ctx->pc = 0x247f64u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 66), (uint8_t)GPR_U32(ctx, 3));
    // 0x247f68: 0x86030022  lh          $v1, 0x22($s0)
    ctx->pc = 0x247f68u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x247f6c: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x247f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x247f70: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x247f70u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x247f74: 0x86030024  lh          $v1, 0x24($s0)
    ctx->pc = 0x247f74u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x247f78: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x247f78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x247f7c: 0xa443000c  sh          $v1, 0xC($v0)
    ctx->pc = 0x247f7cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x247f80: 0x86020022  lh          $v0, 0x22($s0)
    ctx->pc = 0x247f80u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x247f84: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x247f84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x247f88: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x247f88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x247f8c: 0xa4430002  sh          $v1, 0x2($v0)
    ctx->pc = 0x247f8cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x247f90: 0x86020024  lh          $v0, 0x24($s0)
    ctx->pc = 0x247f90u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x247f94: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x247f94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x247f98: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x247f98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x247f9c: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x247f9cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x247fa0: 0x86020022  lh          $v0, 0x22($s0)
    ctx->pc = 0x247fa0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x247fa4: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x247fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x247fa8: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x247fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x247fac: 0xa443003a  sh          $v1, 0x3A($v0)
    ctx->pc = 0x247facu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 58), (uint16_t)GPR_U32(ctx, 3));
    // 0x247fb0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x247fb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x247fb4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x247fb4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x247fb8: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x247fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x247fbc: 0xa4430032  sh          $v1, 0x32($v0)
    ctx->pc = 0x247fbcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 50), (uint16_t)GPR_U32(ctx, 3));
    // 0x247fc0: 0x86020024  lh          $v0, 0x24($s0)
    ctx->pc = 0x247fc0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x247fc4: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x247fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x247fc8: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x247fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x247fcc: 0xa443003e  sh          $v1, 0x3E($v0)
    ctx->pc = 0x247fccu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 62), (uint16_t)GPR_U32(ctx, 3));
    // 0x247fd0: 0x3a43c  dsll32      $s4, $v1, 16
    ctx->pc = 0x247fd0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) << (32 + 16));
    // 0x247fd4: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x247fd4u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x247fd8: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x247fd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x247fdc: 0xa4940036  sh          $s4, 0x36($a0)
    ctx->pc = 0x247fdcu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 54), (uint16_t)GPR_U32(ctx, 20));
    // 0x247fe0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x247fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x247fe4: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x247fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x247fe8: 0xa462001c  sh          $v0, 0x1C($v1)
    ctx->pc = 0x247fe8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x247fec: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x247fecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x247ff0: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x247ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x247ff4: 0x8464000a  lh          $a0, 0xA($v1)
    ctx->pc = 0x247ff4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x247ff8: 0x8445000c  lh          $a1, 0xC($v0)
    ctx->pc = 0x247ff8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x247ffc: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x247FFCu;
    SET_GPR_U32(ctx, 31, 0x248004u);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x247FFCu, 0x248004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248004u;
label_248004:
    // 0x248004: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x248004u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x248008: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x248008u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24800c: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x24800cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x248010: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x248010u;
    {
        const bool branch_taken_0x248010 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x248010) {
            ctx->pc = 0x248038u;
            goto label_248038;
        }
    }
    ctx->pc = 0x248018u;
    // 0x248018: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x248018u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24801c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x24801cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x248020: 0xc08dbb0  jal         func_236EC0
    ctx->pc = 0x248020u;
    SET_GPR_U32(ctx, 31, 0x248028u);
    ctx->pc = 0x236EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x236EC0u, 0x248020u, 0x248028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248028u;
label_248028:
    // 0x248028: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x248028u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24802c: 0xa0600058  sb          $zero, 0x58($v1)
    ctx->pc = 0x24802cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 88), (uint8_t)GPR_U32(ctx, 0));
    // 0x248030: 0x100000b4  b           . + 4 + (0xB4 << 2)
    ctx->pc = 0x248030u;
    {
        const bool branch_taken_0x248030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x248030) {
            ctx->pc = 0x248304u;
            goto label_248304;
        }
    }
    ctx->pc = 0x248038u;
label_248038:
    // 0x248038: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x248038u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24803c: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x24803cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
    // 0x248040: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x248040u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x248044: 0xc08259c  jal         func_209670
    ctx->pc = 0x248044u;
    SET_GPR_U32(ctx, 31, 0x24804Cu);
    ctx->pc = 0x209670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209670u, 0x248044u, 0x24804Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24804Cu;
label_24804c:
    // 0x24804c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x24804cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x248050: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x248050u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x248054: 0xa0830058  sb          $v1, 0x58($a0)
    ctx->pc = 0x248054u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 88), (uint8_t)GPR_U32(ctx, 3));
    // 0x248058: 0x100000aa  b           . + 4 + (0xAA << 2)
    ctx->pc = 0x248058u;
    {
        const bool branch_taken_0x248058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x248058) {
            ctx->pc = 0x248304u;
            goto label_248304;
        }
    }
    ctx->pc = 0x248060u;
label_248060:
    // 0x248060: 0x15243c  dsll32      $a0, $s5, 16
    ctx->pc = 0x248060u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) << (32 + 16));
    // 0x248064: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x248064u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x248068: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x248068u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x24806c: 0x14830019  bne         $a0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x24806Cu;
    {
        const bool branch_taken_0x24806c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x24806c) {
            ctx->pc = 0x2480D4u;
            goto label_2480d4;
        }
    }
    ctx->pc = 0x248074u;
    // 0x248074: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x248074u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x248078: 0x8c830070  lw          $v1, 0x70($a0)
    ctx->pc = 0x248078u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 112)));
    // 0x24807c: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x24807Cu;
    {
        const bool branch_taken_0x24807c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x24807c) {
            ctx->pc = 0x2480ACu;
            goto label_2480ac;
        }
    }
    ctx->pc = 0x248084u;
    // 0x248084: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x248084u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x248088: 0x8c640070  lw          $a0, 0x70($v1)
    ctx->pc = 0x248088u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 112)));
    // 0x24808c: 0x90830048  lbu         $v1, 0x48($a0)
    ctx->pc = 0x24808cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x248090: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x248090u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x248094: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x248094u;
    {
        const bool branch_taken_0x248094 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x248094) {
            ctx->pc = 0x2480ACu;
            goto label_2480ac;
        }
    }
    ctx->pc = 0x24809Cu;
    // 0x24809c: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24809cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x2480a0: 0x8c640070  lw          $a0, 0x70($v1)
    ctx->pc = 0x2480a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 112)));
    // 0x2480a4: 0xc08259c  jal         func_209670
    ctx->pc = 0x2480A4u;
    SET_GPR_U32(ctx, 31, 0x2480ACu);
    ctx->pc = 0x209670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209670u, 0x2480A4u, 0x2480ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2480ACu;
label_2480ac:
    // 0x2480ac: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2480acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2480b0: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x2480b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x2480b4: 0xa483001c  sh          $v1, 0x1C($a0)
    ctx->pc = 0x2480b4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x2480b8: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x2480b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x2480bc: 0xac60002c  sw          $zero, 0x2C($v1)
    ctx->pc = 0x2480bcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 0));
    // 0x2480c0: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x2480c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2480c4: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x2480c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x2480c8: 0xa0a30058  sb          $v1, 0x58($a1)
    ctx->pc = 0x2480c8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 88), (uint8_t)GPR_U32(ctx, 3));
    // 0x2480cc: 0x1000008d  b           . + 4 + (0x8D << 2)
    ctx->pc = 0x2480CCu;
    {
        const bool branch_taken_0x2480cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2480cc) {
            ctx->pc = 0x248304u;
            goto label_248304;
        }
    }
    ctx->pc = 0x2480D4u;
label_2480d4:
    // 0x2480d4: 0x24040800  addiu       $a0, $zero, 0x800
    ctx->pc = 0x2480d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x2480d8: 0x8fa300a0  lw          $v1, 0xA0($sp)
    ctx->pc = 0x2480d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2480dc: 0xac640018  sw          $a0, 0x18($v1)
    ctx->pc = 0x2480dcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 4));
    // 0x2480e0: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x2480e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2480e4: 0x8fa300a0  lw          $v1, 0xA0($sp)
    ctx->pc = 0x2480e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2480e8: 0xac640020  sw          $a0, 0x20($v1)
    ctx->pc = 0x2480e8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 4));
    // 0x2480ec: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x2480ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2480f0: 0xa6030026  sh          $v1, 0x26($s0)
    ctx->pc = 0x2480f0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 38), (uint16_t)GPR_U32(ctx, 3));
    // 0x2480f4: 0xa6000028  sh          $zero, 0x28($s0)
    ctx->pc = 0x2480f4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 40), (uint16_t)GPR_U32(ctx, 0));
    // 0x2480f8: 0x86040022  lh          $a0, 0x22($s0)
    ctx->pc = 0x2480f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x2480fc: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x2480fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x248100: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x248100u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x248104: 0x86040024  lh          $a0, 0x24($s0)
    ctx->pc = 0x248104u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x248108: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x248108u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24810c: 0xa464000c  sh          $a0, 0xC($v1)
    ctx->pc = 0x24810cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 12), (uint16_t)GPR_U32(ctx, 4));
    // 0x248110: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x248110u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x248114: 0x8483001c  lh          $v1, 0x1C($a0)
    ctx->pc = 0x248114u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x248118: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x248118u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24811c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24811cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x248120: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x248120u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x248124: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x248124u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x248128: 0x2463eb40  addiu       $v1, $v1, -0x14C0
    ctx->pc = 0x248128u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961984));
    // 0x24812c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x24812cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x248130: 0x84830000  lh          $v1, 0x0($a0)
    ctx->pc = 0x248130u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x248134: 0x86040022  lh          $a0, 0x22($s0)
    ctx->pc = 0x248134u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x248138: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x248138u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x24813c: 0xa7a3009c  sh          $v1, 0x9C($sp)
    ctx->pc = 0x24813cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 156), (uint16_t)GPR_U32(ctx, 3));
    // 0x248140: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x248140u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x248144: 0x8463001c  lh          $v1, 0x1C($v1)
    ctx->pc = 0x248144u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x248148: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x248148u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24814c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x24814cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x248150: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x248150u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x248154: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x248154u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x248158: 0x2463eb40  addiu       $v1, $v1, -0x14C0
    ctx->pc = 0x248158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961984));
    // 0x24815c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x24815cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x248160: 0x84630002  lh          $v1, 0x2($v1)
    ctx->pc = 0x248160u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x248164: 0x86040024  lh          $a0, 0x24($s0)
    ctx->pc = 0x248164u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x248168: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x248168u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x24816c: 0xa7a3009e  sh          $v1, 0x9E($sp)
    ctx->pc = 0x24816cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 158), (uint16_t)GPR_U32(ctx, 3));
    // 0x248170: 0x87a4009c  lh          $a0, 0x9C($sp)
    ctx->pc = 0x248170u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x248174: 0xa6040022  sh          $a0, 0x22($s0)
    ctx->pc = 0x248174u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 4));
    // 0x248178: 0x87a3009e  lh          $v1, 0x9E($sp)
    ctx->pc = 0x248178u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 158)));
    // 0x24817c: 0xa6030024  sh          $v1, 0x24($s0)
    ctx->pc = 0x24817cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 36), (uint16_t)GPR_U32(ctx, 3));
    // 0x248180: 0x32c300ff  andi        $v1, $s6, 0xFF
    ctx->pc = 0x248180u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
    // 0x248184: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x248184u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x248188: 0x1060005e  beqz        $v1, . + 4 + (0x5E << 2)
    ctx->pc = 0x248188u;
    {
        const bool branch_taken_0x248188 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x248188) {
            ctx->pc = 0x248304u;
            goto label_248304;
        }
    }
    ctx->pc = 0x248190u;
    // 0x248190: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x248190u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x248194: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x248194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x248198: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x248198u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x24819c: 0x8c650030  lw          $a1, 0x30($v1)
    ctx->pc = 0x24819cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x2481a0: 0x8c460034  lw          $a2, 0x34($v0)
    ctx->pc = 0x2481a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x2481a4: 0xc086c50  jal         func_21B140
    ctx->pc = 0x2481A4u;
    SET_GPR_U32(ctx, 31, 0x2481ACu);
    ctx->pc = 0x21B140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B140u, 0x2481A4u, 0x2481ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2481ACu;
label_2481ac:
    // 0x2481ac: 0x87a20092  lh          $v0, 0x92($sp)
    ctx->pc = 0x2481acu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 146)));
    // 0x2481b0: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x2481b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2481b4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2481b4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2481b8: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x2481b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2481bc: 0x41103  sra         $v0, $a0, 4
    ctx->pc = 0x2481bcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 4), 4));
    // 0x2481c0: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2481C0u;
    {
        const bool branch_taken_0x2481c0 = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x2481c0) {
            ctx->pc = 0x2481D0u;
            goto label_2481d0;
        }
    }
    ctx->pc = 0x2481C8u;
    // 0x2481c8: 0x2482000f  addiu       $v0, $a0, 0xF
    ctx->pc = 0x2481c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 15));
    // 0x2481cc: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x2481ccu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
label_2481d0:
    // 0x2481d0: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x2481d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2481d4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2481d4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2481d8: 0x87a20096  lh          $v0, 0x96($sp)
    ctx->pc = 0x2481d8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 150)));
    // 0x2481dc: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2481dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2481e0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2481e0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2481e4: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x2481e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2481e8: 0x33103  sra         $a2, $v1, 4
    ctx->pc = 0x2481e8u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 3), 4));
    // 0x2481ec: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2481ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2481f0: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2481F0u;
    {
        const bool branch_taken_0x2481f0 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x2481f0) {
            ctx->pc = 0x248204u;
            goto label_248204;
        }
    }
    ctx->pc = 0x2481F8u;
    // 0x2481f8: 0x2467000f  addiu       $a3, $v1, 0xF
    ctx->pc = 0x2481f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 15));
    // 0x2481fc: 0x71103  sra         $v0, $a3, 4
    ctx->pc = 0x2481fcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 7), 4));
    // 0x248200: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x248200u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_248204:
    // 0x248204: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x248204u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248208: 0x122c3c  dsll32      $a1, $s2, 16
    ctx->pc = 0x248208u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) << (32 + 16));
    // 0x24820c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x24820cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x248210: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x248210u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x248214: 0xc086ce0  jal         func_21B380
    ctx->pc = 0x248214u;
    SET_GPR_U32(ctx, 31, 0x24821Cu);
    ctx->pc = 0x21B380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B380u, 0x248214u, 0x24821Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24821Cu;
label_24821c:
    // 0x24821c: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x24821cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248220: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x248220u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248224: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x248224u;
    {
        const bool branch_taken_0x248224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x248224) {
            ctx->pc = 0x2482B4u;
            goto label_2482b4;
        }
    }
    ctx->pc = 0x24822Cu;
label_24822c:
    // 0x24822c: 0x87a20092  lh          $v0, 0x92($sp)
    ctx->pc = 0x24822cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 146)));
    // 0x248230: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x248230u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x248234: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x248234u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x248238: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x248238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x24823c: 0x43103  sra         $a2, $a0, 4
    ctx->pc = 0x24823cu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 4), 4));
    // 0x248240: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x248240u;
    {
        const bool branch_taken_0x248240 = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x248240) {
            ctx->pc = 0x248250u;
            goto label_248250;
        }
    }
    ctx->pc = 0x248248u;
    // 0x248248: 0x2485000f  addiu       $a1, $a0, 0xF
    ctx->pc = 0x248248u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 15));
    // 0x24824c: 0x53103  sra         $a2, $a1, 4
    ctx->pc = 0x24824cu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 5), 4));
label_248250:
    // 0x248250: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x248250u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248254: 0x7143c  dsll32      $v0, $a3, 16
    ctx->pc = 0x248254u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) << (32 + 16));
    // 0x248258: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x248258u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24825c: 0x87b30096  lh          $s3, 0x96($sp)
    ctx->pc = 0x24825cu;
    SET_GPR_S32(ctx, 19, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 150)));
    // 0x248260: 0x132c3c  dsll32      $a1, $s3, 16
    ctx->pc = 0x248260u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) << (32 + 16));
    // 0x248264: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x248264u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x248268: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x248268u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x24826c: 0x51903  sra         $v1, $a1, 4
    ctx->pc = 0x24826cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 5), 4));
    // 0x248270: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x248270u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248274: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x248274u;
    {
        const bool branch_taken_0x248274 = (GPR_S64(ctx, 5) >= 0);
        if (branch_taken_0x248274) {
            ctx->pc = 0x248284u;
            goto label_248284;
        }
    }
    ctx->pc = 0x24827Cu;
    // 0x24827c: 0x24a3000f  addiu       $v1, $a1, 0xF
    ctx->pc = 0x24827cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 15));
    // 0x248280: 0x32103  sra         $a0, $v1, 4
    ctx->pc = 0x248280u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 4));
label_248284:
    // 0x248284: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x248284u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248288: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x248288u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24828c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x24828cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x248290: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x248290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248294: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x248294u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248298: 0x24070023  addiu       $a3, $zero, 0x23
    ctx->pc = 0x248298u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x24829c: 0xc0895bc  jal         func_2256F0
    ctx->pc = 0x24829Cu;
    SET_GPR_U32(ctx, 31, 0x2482A4u);
    ctx->pc = 0x2256F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2256F0u, 0x24829Cu, 0x2482A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2482A4u;
label_2482a4:
    // 0x2482a4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2482a4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2482a8: 0x26240001  addiu       $a0, $s1, 0x1
    ctx->pc = 0x2482a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2482ac: 0x48c3c  dsll32      $s1, $a0, 16
    ctx->pc = 0x2482acu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) << (32 + 16));
    // 0x2482b0: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x2482b0u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_2482b4:
    // 0x2482b4: 0x0  nop
    ctx->pc = 0x2482b4u;
    // NOP
    // 0x2482b8: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x2482b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x2482bc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2482bcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2482c0: 0x28640004  slti        $a0, $v1, 0x4
    ctx->pc = 0x2482c0u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2482c4: 0x1480ffd9  bnez        $a0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x2482C4u;
    {
        const bool branch_taken_0x2482c4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x2482c4) {
            ctx->pc = 0x24822Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24822c;
        }
    }
    ctx->pc = 0x2482CCu;
    // 0x2482cc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2482CCu;
    {
        const bool branch_taken_0x2482cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2482cc) {
            ctx->pc = 0x248304u;
            goto label_248304;
        }
    }
    ctx->pc = 0x2482D4u;
label_2482d4:
    // 0x2482d4: 0x86030028  lh          $v1, 0x28($s0)
    ctx->pc = 0x2482d4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x2482d8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2482d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2482dc: 0xa6030028  sh          $v1, 0x28($s0)
    ctx->pc = 0x2482dcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 40), (uint16_t)GPR_U32(ctx, 3));
    // 0x2482e0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2482E0u;
    {
        const bool branch_taken_0x2482e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2482e0) {
            ctx->pc = 0x248304u;
            goto label_248304;
        }
    }
    ctx->pc = 0x2482E8u;
label_2482e8:
    // 0x2482e8: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x2482e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x2482ec: 0x8c640070  lw          $a0, 0x70($v1)
    ctx->pc = 0x2482ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 112)));
    // 0x2482f0: 0xc08259c  jal         func_209670
    ctx->pc = 0x2482F0u;
    SET_GPR_U32(ctx, 31, 0x2482F8u);
    ctx->pc = 0x209670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209670u, 0x2482F0u, 0x2482F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2482F8u;
label_2482f8:
    // 0x2482f8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2482f8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2482fc: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x2482fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x248300: 0xa0800058  sb          $zero, 0x58($a0)
    ctx->pc = 0x248300u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 88), (uint8_t)GPR_U32(ctx, 0));
label_248304:
    // 0x248304: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x248304u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x248308: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x248308u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x24830c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x24830cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x248310: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x248310u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x248314: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x248314u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x248318: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x248318u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24831c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x24831cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x248320: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x248320u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x248324: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x248324u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x248328: 0x27bd00b0  addiu       $sp, $sp, 0xB0
    ctx->pc = 0x248328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x24832c: 0x3e00008  jr          $ra
    ctx->pc = 0x24832Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24832Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x248334u;
    // 0x248334: 0x0  nop
    ctx->pc = 0x248334u;
    // NOP
    // 0x248338: 0x0  nop
    ctx->pc = 0x248338u;
    // NOP
    // 0x24833c: 0x0  nop
    ctx->pc = 0x24833cu;
    // NOP
    ctx->pc = 0x248340u;
}
