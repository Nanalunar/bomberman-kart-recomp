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

// Function: sub_00168AA0
// Address: 0x168aa0 - 0x168fe0
void sub_00168AA0_0x168aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00168AA0_0x168aa0");
#endif

    switch (ctx->pc) {
        case 0x168ae0u: goto label_168ae0;
        case 0x168aecu: goto label_168aec;
        case 0x168afcu: goto label_168afc;
        case 0x168b04u: goto label_168b04;
        case 0x168b20u: goto label_168b20;
        case 0x168b3cu: goto label_168b3c;
        case 0x168b58u: goto label_168b58;
        case 0x168becu: goto label_168bec;
        case 0x168c08u: goto label_168c08;
        case 0x168c78u: goto label_168c78;
        case 0x168cc0u: goto label_168cc0;
        case 0x168ce8u: goto label_168ce8;
        case 0x168d00u: goto label_168d00;
        case 0x168d3cu: goto label_168d3c;
        case 0x168d74u: goto label_168d74;
        case 0x168dccu: goto label_168dcc;
        case 0x168e48u: goto label_168e48;
        case 0x168e68u: goto label_168e68;
        case 0x168eb0u: goto label_168eb0;
        case 0x168ef4u: goto label_168ef4;
        case 0x168efcu: goto label_168efc;
        case 0x168f20u: goto label_168f20;
        case 0x168f2cu: goto label_168f2c;
        case 0x168f38u: goto label_168f38;
        case 0x168f50u: goto label_168f50;
        case 0x168f64u: goto label_168f64;
        case 0x168fa0u: goto label_168fa0;
        default: break;
    }

    ctx->pc = 0x168aa0u;

    // 0x168aa0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x168aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x168aa4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x168aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x168aa8: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x168aa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x168aac: 0x2442fa00  addiu       $v0, $v0, -0x600
    ctx->pc = 0x168aacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965760));
    // 0x168ab0: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x168ab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x168ab4: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x168ab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x168ab8: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x168ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x168abc: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x168abcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x168ac0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x168ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x168ac4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x168ac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x168ac8: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x168ac8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168acc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x168accu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x168ad0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x168ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x168ad4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x168ad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x168ad8: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x168AD8u;
    SET_GPR_U32(ctx, 31, 0x168AE0u);
    ctx->pc = 0x168ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168AD8u;
    // 0x168adc: 0xafa200b0  sw          $v0, 0xB0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x168AD8u, 0x168AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168AE0u;
label_168ae0:
    // 0x168ae0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x168ae0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168ae4: 0xc047600  jal         func_11D800
    ctx->pc = 0x168AE4u;
    SET_GPR_U32(ctx, 31, 0x168AECu);
    ctx->pc = 0x168AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168AE4u;
    // 0x168ae8: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x168AE4u, 0x168AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168AECu;
label_168aec:
    // 0x168aec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x168aecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168af0: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x168af0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x168af4: 0xc04760c  jal         func_11D830
    ctx->pc = 0x168AF4u;
    SET_GPR_U32(ctx, 31, 0x168AFCu);
    ctx->pc = 0x168AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168AF4u;
    // 0x168af8: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x168AF4u, 0x168AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168AFCu;
label_168afc:
    // 0x168afc: 0xc046650  jal         func_119940
    ctx->pc = 0x168AFCu;
    SET_GPR_U32(ctx, 31, 0x168B04u);
    ctx->pc = 0x168B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168AFCu;
    // 0x168b00: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x168AFCu, 0x168B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168B04u;
label_168b04:
    // 0x168b04: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x168b04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x168b08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x168b08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168b0c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x168b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x168b10: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x168b10u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x168b14: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x168b14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x168b18: 0xc047618  jal         func_11D860
    ctx->pc = 0x168B18u;
    SET_GPR_U32(ctx, 31, 0x168B20u);
    ctx->pc = 0x168B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168B18u;
    // 0x168b1c: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x168B18u, 0x168B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168B20u;
label_168b20:
    // 0x168b20: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x168b20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x168b24: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x168b24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x168b28: 0x8423fd0c  lh          $v1, -0x2F4($at)
    ctx->pc = 0x168b28u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x2BFD0Cu));
    // 0x168b2c: 0x14650003  bne         $v1, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x168B2Cu;
    {
        const bool branch_taken_0x168b2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x168b2c) {
            ctx->pc = 0x168B3Cu;
            goto label_168b3c;
        }
    }
    ctx->pc = 0x168B34u;
    // 0x168b34: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x168B34u;
    {
        const bool branch_taken_0x168b34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x168B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168B34u;
        // 0x168b38: 0xa7a000e0  sh          $zero, 0xE0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 224), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168b34) {
            ctx->pc = 0x168B60u;
            goto label_168b60;
        }
    }
    ctx->pc = 0x168B3Cu;
label_168b3c:
    // 0x168b3c: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x168b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x168b40: 0x8464030c  lh          $a0, 0x30C($v1)
    ctx->pc = 0x168b40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 780)));
    // 0x168b44: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x168b44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x168b48: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x168B48u;
    {
        const bool branch_taken_0x168b48 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x168b48) {
            ctx->pc = 0x168B58u;
            goto label_168b58;
        }
    }
    ctx->pc = 0x168B50u;
    // 0x168b50: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x168B50u;
    {
        const bool branch_taken_0x168b50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x168B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168B50u;
        // 0x168b54: 0xa7a300e0  sh          $v1, 0xE0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 224), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168b50) {
            ctx->pc = 0x168B60u;
            goto label_168b60;
        }
    }
    ctx->pc = 0x168B58u;
label_168b58:
    // 0x168b58: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x168b58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x168b5c: 0xa7a300e0  sh          $v1, 0xE0($sp)
    ctx->pc = 0x168b5cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 224), (uint16_t)GPR_U32(ctx, 3));
label_168b60:
    // 0x168b60: 0x97a300e0  lhu         $v1, 0xE0($sp)
    ctx->pc = 0x168b60u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x168b64: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x168b64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x168b68: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x168b68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x168b6c: 0xa024d938  sb          $a0, -0x26C8($at)
    ctx->pc = 0x168b6cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x168b70: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x168b70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x168b74: 0xa78391e4  sh          $v1, -0x6E1C($gp)
    ctx->pc = 0x168b74u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 3));
    // 0x168b78: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x168b78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x168b7c: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x168b7cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x168b80: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x168b80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x168b84: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x168b84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x168b88: 0xa024d939  sb          $a0, -0x26C7($at)
    ctx->pc = 0x168b88u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x168b8c: 0x2463f9d4  addiu       $v1, $v1, -0x62C
    ctx->pc = 0x168b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965716));
    // 0x168b90: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x168b90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x168b94: 0xaf8391d0  sw          $v1, -0x6E30($gp)
    ctx->pc = 0x168b94u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939088), GPR_U32(ctx, 3));
    // 0x168b98: 0xa024d93a  sb          $a0, -0x26C6($at)
    ctx->pc = 0x168b98u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x168b9c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x168b9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x168ba0: 0xa024d93b  sb          $a0, -0x26C5($at)
    ctx->pc = 0x168ba0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x168ba4: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x168ba4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x168ba8: 0x8c23fcd0  lw          $v1, -0x330($at)
    ctx->pc = 0x168ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x2BFCD0u));
    // 0x168bac: 0xaf8391e0  sw          $v1, -0x6E20($gp)
    ctx->pc = 0x168bacu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939104), GPR_U32(ctx, 3));
    // 0x168bb0: 0x92830274  lbu         $v1, 0x274($s4)
    ctx->pc = 0x168bb0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 628)));
    // 0x168bb4: 0x1460000d  bnez        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x168BB4u;
    {
        const bool branch_taken_0x168bb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x168bb4) {
            ctx->pc = 0x168BECu;
            goto label_168bec;
        }
    }
    ctx->pc = 0x168BBCu;
    // 0x168bbc: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x168bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x168bc0: 0x8464030c  lh          $a0, 0x30C($v1)
    ctx->pc = 0x168bc0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 780)));
    // 0x168bc4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x168bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x168bc8: 0x14830008  bne         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x168BC8u;
    {
        const bool branch_taken_0x168bc8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x168bc8) {
            ctx->pc = 0x168BECu;
            goto label_168bec;
        }
    }
    ctx->pc = 0x168BD0u;
    // 0x168bd0: 0xc68c00dc  lwc1        $f12, 0xDC($s4)
    ctx->pc = 0x168bd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 220)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x168bd4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x168bd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168bd8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x168bd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168bdc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x168bdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168be0: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x168be0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x168be4: 0xc05d998  jal         func_176660
    ctx->pc = 0x168BE4u;
    SET_GPR_U32(ctx, 31, 0x168BECu);
    ctx->pc = 0x168BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168BE4u;
    // 0x168be8: 0x24081000  addiu       $t0, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x176660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176660u, 0x168BE4u, 0x168BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168BECu;
label_168bec:
    // 0x168bec: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x168becu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x168bf0: 0x8c6402fc  lw          $a0, 0x2FC($v1)
    ctx->pc = 0x168bf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 764)));
    // 0x168bf4: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x168bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x168bf8: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x168BF8u;
    {
        const bool branch_taken_0x168bf8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x168BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168BF8u;
        // 0x168bfc: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168bf8) {
            ctx->pc = 0x168C08u;
            goto label_168c08;
        }
    }
    ctx->pc = 0x168C00u;
    // 0x168c00: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x168C00u;
    {
        const bool branch_taken_0x168c00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x168C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168C00u;
        // 0x168c04: 0xa7a300d0  sh          $v1, 0xD0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 208), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168c00) {
            ctx->pc = 0x168C14u;
            goto label_168c14;
        }
    }
    ctx->pc = 0x168C08u;
label_168c08:
    // 0x168c08: 0x8683001c  lh          $v1, 0x1C($s4)
    ctx->pc = 0x168c08u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 28)));
    // 0x168c0c: 0x0  nop
    ctx->pc = 0x168c0cu;
    // NOP
    // 0x168c10: 0xa7a300d0  sh          $v1, 0xD0($sp)
    ctx->pc = 0x168c10u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 208), (uint16_t)GPR_U32(ctx, 3));
label_168c14:
    // 0x168c14: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x168c14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x168c18: 0x14830017  bne         $a0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x168C18u;
    {
        const bool branch_taken_0x168c18 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x168c18) {
            ctx->pc = 0x168C78u;
            goto label_168c78;
        }
    }
    ctx->pc = 0x168C20u;
    // 0x168c20: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x168c20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x168c24: 0x8c640300  lw          $a0, 0x300($v1)
    ctx->pc = 0x168c24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 768)));
    // 0x168c28: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x168c28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x168c2c: 0x14830012  bne         $a0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x168C2Cu;
    {
        const bool branch_taken_0x168c2c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x168c2c) {
            ctx->pc = 0x168C78u;
            goto label_168c78;
        }
    }
    ctx->pc = 0x168C34u;
    // 0x168c34: 0x8e840018  lw          $a0, 0x18($s4)
    ctx->pc = 0x168c34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x168c38: 0x28830003  slti        $v1, $a0, 0x3
    ctx->pc = 0x168c38u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x168c3c: 0x1460000e  bnez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x168C3Cu;
    {
        const bool branch_taken_0x168c3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x168C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168C3Cu;
        // 0x168c40: 0x2483ffff  addiu       $v1, $a0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168c3c) {
            ctx->pc = 0x168C78u;
            goto label_168c78;
        }
    }
    ctx->pc = 0x168C44u;
    // 0x168c44: 0x3f43c  dsll32      $fp, $v1, 16
    ctx->pc = 0x168c44u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 3) << (32 + 16));
    // 0x168c48: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x168c48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x168c4c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x168c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x168c50: 0x1ef43f  dsra32      $fp, $fp, 16
    ctx->pc = 0x168c50u;
    SET_GPR_S64(ctx, 30, GPR_S64(ctx, 30) >> (32 + 16));
    // 0x168c54: 0xa7a300c0  sh          $v1, 0xC0($sp)
    ctx->pc = 0x168c54u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 192), (uint16_t)GPR_U32(ctx, 3));
    // 0x168c58: 0x27c3ffff  addiu       $v1, $fp, -0x1
    ctx->pc = 0x168c58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967295));
    // 0x168c5c: 0x64001a  div         $zero, $v1, $a0
    ctx->pc = 0x168c5cu;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x168c60: 0x0  nop
    ctx->pc = 0x168c60u;
    // NOP
    // 0x168c64: 0x0  nop
    ctx->pc = 0x168c64u;
    // NOP
    // 0x168c68: 0x1810  mfhi        $v1
    ctx->pc = 0x168c68u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x168c6c: 0x39c3c  dsll32      $s3, $v1, 16
    ctx->pc = 0x168c6cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) << (32 + 16));
    // 0x168c70: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x168C70u;
    {
        const bool branch_taken_0x168c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x168C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168C70u;
        // 0x168c74: 0x139c3f  dsra32      $s3, $s3, 16 (Delay Slot)
        SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168c70) {
            ctx->pc = 0x168C88u;
            goto label_168c88;
        }
    }
    ctx->pc = 0x168C78u;
label_168c78:
    // 0x168c78: 0x86830018  lh          $v1, 0x18($s4)
    ctx->pc = 0x168c78u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x168c7c: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x168c7cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x168c80: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x168c80u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168c84: 0xa7a300c0  sh          $v1, 0xC0($sp)
    ctx->pc = 0x168c84u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 192), (uint16_t)GPR_U32(ctx, 3));
label_168c88:
    // 0x168c88: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x168c88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x168c8c: 0x3c17002c  lui         $s7, 0x2C
    ctx->pc = 0x168c8cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)44 << 16));
    // 0x168c90: 0x2463f9d4  addiu       $v1, $v1, -0x62C
    ctx->pc = 0x168c90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965716));
    // 0x168c94: 0x26f7f9b0  addiu       $s7, $s7, -0x650
    ctx->pc = 0x168c94u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4294965680));
    // 0x168c98: 0xaf8391d0  sw          $v1, -0x6E30($gp)
    ctx->pc = 0x168c98u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939088), GPR_U32(ctx, 3));
    // 0x168c9c: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x168c9cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x168ca0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x168ca0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168ca4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x168ca4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168ca8: 0x2406ff9c  addiu       $a2, $zero, -0x64
    ctx->pc = 0x168ca8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
    // 0x168cac: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x168cacu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x168cb0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x168cb0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168cb4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x168cb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168cb8: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x168CB8u;
    SET_GPR_U32(ctx, 31, 0x168CC0u);
    ctx->pc = 0x168CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168CB8u;
    // 0x168cbc: 0xaf9791d4  sw          $s7, -0x6E2C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939092), GPR_U32(ctx, 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x168CB8u, 0x168CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168CC0u;
label_168cc0:
    // 0x168cc0: 0xc68c00f8  lwc1        $f12, 0xF8($s4)
    ctx->pc = 0x168cc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x168cc4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x168cc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168cc8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x168cc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168ccc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x168cccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168cd0: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x168cd0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x168cd4: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x168cd4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x168cd8: 0x24090080  addiu       $t1, $zero, 0x80
    ctx->pc = 0x168cd8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x168cdc: 0x240a000a  addiu       $t2, $zero, 0xA
    ctx->pc = 0x168cdcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x168ce0: 0xc05dbfc  jal         func_176FF0
    ctx->pc = 0x168CE0u;
    SET_GPR_U32(ctx, 31, 0x168CE8u);
    ctx->pc = 0x168CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168CE0u;
    // 0x168ce4: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x176FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176FF0u, 0x168CE0u, 0x168CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168CE8u;
label_168ce8:
    // 0x168ce8: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x168ce8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168cec: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x168cecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168cf0: 0x26220021  addiu       $v0, $s1, 0x21
    ctx->pc = 0x168cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 33));
    // 0x168cf4: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x168cf4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x168cf8: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x168CF8u;
    {
        const bool branch_taken_0x168cf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x168CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168CF8u;
        // 0x168cfc: 0x118c3f  dsra32      $s1, $s1, 16 (Delay Slot)
        SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168cf8) {
            ctx->pc = 0x168E00u;
            goto label_168e00;
        }
    }
    ctx->pc = 0x168D00u;
label_168d00:
    // 0x168d00: 0x87a200c0  lh          $v0, 0xC0($sp)
    ctx->pc = 0x168d00u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x168d04: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x168d04u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168d08: 0x10720002  beq         $v1, $s2, . + 4 + (0x2 << 2)
    ctx->pc = 0x168D08u;
    {
        const bool branch_taken_0x168d08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x168D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168D08u;
        // 0x168d0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168d08) {
            ctx->pc = 0x168D14u;
            goto label_168d14;
        }
    }
    ctx->pc = 0x168D10u;
    // 0x168d10: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x168d10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_168d14:
    // 0x168d14: 0x2ac3c  dsll32      $s5, $v0, 16
    ctx->pc = 0x168d14u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) << (32 + 16));
    // 0x168d18: 0x721023  subu        $v0, $v1, $s2
    ctx->pc = 0x168d18u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x168d1c: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x168d1cu;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    // 0x168d20: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x168d20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x168d24: 0x151080  sll         $v0, $s5, 2
    ctx->pc = 0x168d24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x168d28: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x168d28u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x168d2c: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x168d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x168d30: 0x24420024  addiu       $v0, $v0, 0x24
    ctx->pc = 0x168d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
    // 0x168d34: 0xc05da28  jal         func_1768A0
    ctx->pc = 0x168D34u;
    SET_GPR_U32(ctx, 31, 0x168D3Cu);
    ctx->pc = 0x168D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168D34u;
    // 0x168d38: 0xaf8291d0  sw          $v0, -0x6E30($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939088), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1768A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1768A0u, 0x168D34u, 0x168D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168D3Cu;
label_168d3c:
    // 0x168d3c: 0x139c3c  dsll32      $s3, $s3, 16
    ctx->pc = 0x168d3cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) << (32 + 16));
    // 0x168d40: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x168d40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168d44: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x168d44u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x168d48: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x168d48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168d4c: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x168d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x168d50: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x168d50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168d54: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x168d54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x168d58: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x168d58u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x168d5c: 0xc46c00e4  lwc1        $f12, 0xE4($v1)
    ctx->pc = 0x168d5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x168d60: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x168d60u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x168d64: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x168d64u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168d68: 0x240a000a  addiu       $t2, $zero, 0xA
    ctx->pc = 0x168d68u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x168d6c: 0xc05dbfc  jal         func_176FF0
    ctx->pc = 0x168D6Cu;
    SET_GPR_U32(ctx, 31, 0x168D74u);
    ctx->pc = 0x168D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168D6Cu;
    // 0x168d70: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x176FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176FF0u, 0x168D6Cu, 0x168D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168D74u;
label_168d74:
    // 0x168d74: 0x26a30004  addiu       $v1, $s5, 0x4
    ctx->pc = 0x168d74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
    // 0x168d78: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x168d78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x168d7c: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x168d7cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x168d80: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x168d80u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x168d84: 0x2e53021  addu        $a2, $s7, $a1
    ctx->pc = 0x168d84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 5)));
    // 0x168d88: 0x26430010  addiu       $v1, $s2, 0x10
    ctx->pc = 0x168d88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x168d8c: 0x24c60024  addiu       $a2, $a2, 0x24
    ctx->pc = 0x168d8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 36));
    // 0x168d90: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x168d90u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x168d94: 0xaf8691d0  sw          $a2, -0x6E30($gp)
    ctx->pc = 0x168d94u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939088), GPR_U32(ctx, 6));
    // 0x168d98: 0x1e1c3c  dsll32      $v1, $fp, 16
    ctx->pc = 0x168d98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 30) << (32 + 16));
    // 0x168d9c: 0xffa40000  sd          $a0, 0x0($sp)
    ctx->pc = 0x168d9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 4));
    // 0x168da0: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x168da0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x168da4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x168da4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x168da8: 0xffa50008  sd          $a1, 0x8($sp)
    ctx->pc = 0x168da8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 5));
    // 0x168dac: 0x724021  addu        $t0, $v1, $s2
    ctx->pc = 0x168dacu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x168db0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x168db0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168db4: 0x2405ffbc  addiu       $a1, $zero, -0x44
    ctx->pc = 0x168db4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967228));
    // 0x168db8: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x168db8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x168dbc: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x168dbcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x168dc0: 0x240a001e  addiu       $t2, $zero, 0x1E
    ctx->pc = 0x168dc0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x168dc4: 0xc05ba2c  jal         func_16E8B0
    ctx->pc = 0x168DC4u;
    SET_GPR_U32(ctx, 31, 0x168DCCu);
    ctx->pc = 0x168DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168DC4u;
    // 0x168dc8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E8B0u, 0x168DC4u, 0x168DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168DCCu;
label_168dcc:
    // 0x168dcc: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x168dccu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168dd0: 0x26240021  addiu       $a0, $s1, 0x21
    ctx->pc = 0x168dd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 33));
    // 0x168dd4: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x168dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x168dd8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x168dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x168ddc: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x168ddcu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x168de0: 0x48c3c  dsll32      $s1, $a0, 16
    ctx->pc = 0x168de0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) << (32 + 16));
    // 0x168de4: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x168de4u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x168de8: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x168de8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x168dec: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x168decu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x168df0: 0x1010  mfhi        $v0
    ctx->pc = 0x168df0u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x168df4: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x168df4u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x168df8: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x168df8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x168dfc: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x168dfcu;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
label_168e00:
    // 0x168e00: 0x87a200d0  lh          $v0, 0xD0($sp)
    ctx->pc = 0x168e00u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x168e04: 0x10943c  dsll32      $s2, $s0, 16
    ctx->pc = 0x168e04u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 16) << (32 + 16));
    // 0x168e08: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x168e08u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x168e0c: 0x40102d  daddu       $v0, $v0, $zero
    ctx->pc = 0x168e0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168e10: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x168e10u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x168e14: 0x1440ffba  bnez        $v0, . + 4 + (-0x46 << 2)
    ctx->pc = 0x168E14u;
    {
        const bool branch_taken_0x168e14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x168e14) {
            ctx->pc = 0x168D00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_168d00;
        }
    }
    ctx->pc = 0x168E1Cu;
    // 0x168e1c: 0x8e820064  lw          $v0, 0x64($s4)
    ctx->pc = 0x168e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 100)));
    // 0x168e20: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x168E20u;
    {
        const bool branch_taken_0x168e20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x168e20) {
            ctx->pc = 0x168EB4u;
            goto label_168eb4;
        }
    }
    ctx->pc = 0x168E28u;
    // 0x168e28: 0x86890070  lh          $t1, 0x70($s4)
    ctx->pc = 0x168e28u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 112)));
    // 0x168e2c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x168e2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168e30: 0x92880275  lbu         $t0, 0x275($s4)
    ctx->pc = 0x168e30u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 629)));
    // 0x168e34: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x168e34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168e38: 0x2406ff9a  addiu       $a2, $zero, -0x66
    ctx->pc = 0x168e38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967194));
    // 0x168e3c: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x168e3cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x168e40: 0xc05df20  jal         func_177C80
    ctx->pc = 0x168E40u;
    SET_GPR_U32(ctx, 31, 0x168E48u);
    ctx->pc = 0x168E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168E40u;
    // 0x168e44: 0x240a1000  addiu       $t2, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177C80u, 0x168E40u, 0x168E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168E48u;
label_168e48:
    // 0x168e48: 0x86890070  lh          $t1, 0x70($s4)
    ctx->pc = 0x168e48u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 112)));
    // 0x168e4c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x168e4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168e50: 0x92880275  lbu         $t0, 0x275($s4)
    ctx->pc = 0x168e50u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 629)));
    // 0x168e54: 0x2405ffc0  addiu       $a1, $zero, -0x40
    ctx->pc = 0x168e54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x168e58: 0x2406ff36  addiu       $a2, $zero, -0xCA
    ctx->pc = 0x168e58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967094));
    // 0x168e5c: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x168e5cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x168e60: 0xc05df1c  jal         func_177C70
    ctx->pc = 0x168E60u;
    SET_GPR_U32(ctx, 31, 0x168E68u);
    ctx->pc = 0x168E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168E60u;
    // 0x168e64: 0x240a0c00  addiu       $t2, $zero, 0xC00 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177C70u, 0x168E60u, 0x168E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168E68u;
label_168e68:
    // 0x168e68: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x168e68u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168e6c: 0x92820274  lbu         $v0, 0x274($s4)
    ctx->pc = 0x168e6cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 628)));
    // 0x168e70: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x168E70u;
    {
        const bool branch_taken_0x168e70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x168e70) {
            ctx->pc = 0x168EB4u;
            goto label_168eb4;
        }
    }
    ctx->pc = 0x168E78u;
    // 0x168e78: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x168e78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x168e7c: 0x8443030c  lh          $v1, 0x30C($v0)
    ctx->pc = 0x168e7cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 780)));
    // 0x168e80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x168e80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x168e84: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x168E84u;
    {
        const bool branch_taken_0x168e84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x168e84) {
            ctx->pc = 0x168EB4u;
            goto label_168eb4;
        }
    }
    ctx->pc = 0x168E8Cu;
    // 0x168e8c: 0x86890000  lh          $t1, 0x0($s4)
    ctx->pc = 0x168e8cu;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x168e90: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x168e90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168e94: 0x968b0020  lhu         $t3, 0x20($s4)
    ctx->pc = 0x168e94u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x168e98: 0x240500a8  addiu       $a1, $zero, 0xA8
    ctx->pc = 0x168e98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 168));
    // 0x168e9c: 0x24060048  addiu       $a2, $zero, 0x48
    ctx->pc = 0x168e9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x168ea0: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x168ea0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x168ea4: 0x24082000  addiu       $t0, $zero, 0x2000
    ctx->pc = 0x168ea4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x168ea8: 0xc05df74  jal         func_177DD0
    ctx->pc = 0x168EA8u;
    SET_GPR_U32(ctx, 31, 0x168EB0u);
    ctx->pc = 0x168EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168EA8u;
    // 0x168eac: 0x240a0005  addiu       $t2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177DD0u, 0x168EA8u, 0x168EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168EB0u;
label_168eb0:
    // 0x168eb0: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x168eb0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_168eb4:
    // 0x168eb4: 0x97a200e0  lhu         $v0, 0xE0($sp)
    ctx->pc = 0x168eb4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x168eb8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x168eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x168ebc: 0xa78291e4  sh          $v0, -0x6E1C($gp)
    ctx->pc = 0x168ebcu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 2));
    // 0x168ec0: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x168ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x168ec4: 0x8442030c  lh          $v0, 0x30C($v0)
    ctx->pc = 0x168ec4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 780)));
    // 0x168ec8: 0x1443000c  bne         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x168EC8u;
    {
        const bool branch_taken_0x168ec8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x168ec8) {
            ctx->pc = 0x168EFCu;
            goto label_168efc;
        }
    }
    ctx->pc = 0x168ED0u;
    // 0x168ed0: 0x86881284  lh          $t0, 0x1284($s4)
    ctx->pc = 0x168ed0u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 4740)));
    // 0x168ed4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x168ed4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168ed8: 0x86891286  lh          $t1, 0x1286($s4)
    ctx->pc = 0x168ed8u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 4742)));
    // 0x168edc: 0x2405feee  addiu       $a1, $zero, -0x112
    ctx->pc = 0x168edcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967022));
    // 0x168ee0: 0x24060074  addiu       $a2, $zero, 0x74
    ctx->pc = 0x168ee0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x168ee4: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x168ee4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x168ee8: 0x240a1000  addiu       $t2, $zero, 0x1000
    ctx->pc = 0x168ee8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x168eec: 0xc05e304  jal         func_178C10
    ctx->pc = 0x168EECu;
    SET_GPR_U32(ctx, 31, 0x168EF4u);
    ctx->pc = 0x168EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168EECu;
    // 0x168ef0: 0x240b0003  addiu       $t3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178C10u, 0x168EECu, 0x168EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168EF4u;
label_168ef4:
    // 0x168ef4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x168EF4u;
    {
        const bool branch_taken_0x168ef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x168EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168EF4u;
        // 0x168ef8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168ef4) {
            ctx->pc = 0x168F24u;
            goto label_168f24;
        }
    }
    ctx->pc = 0x168EFCu;
label_168efc:
    // 0x168efc: 0x86881284  lh          $t0, 0x1284($s4)
    ctx->pc = 0x168efcu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 4740)));
    // 0x168f00: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x168f00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168f04: 0x86891286  lh          $t1, 0x1286($s4)
    ctx->pc = 0x168f04u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 4742)));
    // 0x168f08: 0x2405ff6a  addiu       $a1, $zero, -0x96
    ctx->pc = 0x168f08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967146));
    // 0x168f0c: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x168f0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x168f10: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x168f10u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x168f14: 0x240a0800  addiu       $t2, $zero, 0x800
    ctx->pc = 0x168f14u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x168f18: 0xc05e304  jal         func_178C10
    ctx->pc = 0x168F18u;
    SET_GPR_U32(ctx, 31, 0x168F20u);
    ctx->pc = 0x168F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168F18u;
    // 0x168f1c: 0x240b0003  addiu       $t3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178C10u, 0x168F18u, 0x168F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168F20u;
label_168f20:
    // 0x168f20: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x168f20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_168f24:
    // 0x168f24: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x168F24u;
    SET_GPR_U32(ctx, 31, 0x168F2Cu);
    ctx->pc = 0x168F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168F24u;
    // 0x168f28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x168F24u, 0x168F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168F2Cu;
label_168f2c:
    // 0x168f2c: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x168f2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x168f30: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x168F30u;
    SET_GPR_U32(ctx, 31, 0x168F38u);
    ctx->pc = 0x168F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168F30u;
    // 0x168f34: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x168F30u, 0x168F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168F38u;
label_168f38:
    // 0x168f38: 0x24420016  addiu       $v0, $v0, 0x16
    ctx->pc = 0x168f38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22));
    // 0x168f3c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x168f3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x168f40: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x168f40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x168f44: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x168f44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168f48: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x168F48u;
    SET_GPR_U32(ctx, 31, 0x168F50u);
    ctx->pc = 0x168F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168F48u;
    // 0x168f4c: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x168F48u, 0x168F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168F50u;
label_168f50:
    // 0x168f50: 0x96821280  lhu         $v0, 0x1280($s4)
    ctx->pc = 0x168f50u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4736)));
    // 0x168f54: 0x18400013  blez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x168F54u;
    {
        const bool branch_taken_0x168f54 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x168F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168F54u;
        // 0x168f58: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168f54) {
            ctx->pc = 0x168FA4u;
            goto label_168fa4;
        }
    }
    ctx->pc = 0x168F5Cu;
    // 0x168f5c: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x168F5Cu;
    SET_GPR_U32(ctx, 31, 0x168F64u);
    ctx->pc = 0x168F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168F5Cu;
    // 0x168f60: 0x8e840000  lw          $a0, 0x0($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x168F5Cu, 0x168F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168F64u;
label_168f64:
    // 0x168f64: 0x928c1282  lbu         $t4, 0x1282($s4)
    ctx->pc = 0x168f64u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 4738)));
    // 0x168f68: 0x2403ff00  addiu       $v1, $zero, -0x100
    ctx->pc = 0x168f68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x168f6c: 0x244a0016  addiu       $t2, $v0, 0x16
    ctx->pc = 0x168f6cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 22));
    // 0x168f70: 0x2687027c  addiu       $a3, $s4, 0x27C
    ctx->pc = 0x168f70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), 636));
    // 0x168f74: 0x278281e0  addiu       $v0, $gp, -0x7E20
    ctx->pc = 0x168f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935008));
    // 0x168f78: 0x2404ff30  addiu       $a0, $zero, -0xD0
    ctx->pc = 0x168f78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967088));
    // 0x168f7c: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x168f7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x168f80: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x168f80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168f84: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x168f84u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168f88: 0x24090064  addiu       $t1, $zero, 0x64
    ctx->pc = 0x168f88u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x168f8c: 0x240b0004  addiu       $t3, $zero, 0x4
    ctx->pc = 0x168f8cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x168f90: 0x1831825  or          $v1, $t4, $v1
    ctx->pc = 0x168f90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 12) | GPR_U64(ctx, 3));
    // 0x168f94: 0xffa30000  sd          $v1, 0x0($sp)
    ctx->pc = 0x168f94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 3));
    // 0x168f98: 0xc0697d8  jal         func_1A5F60
    ctx->pc = 0x168F98u;
    SET_GPR_U32(ctx, 31, 0x168FA0u);
    ctx->pc = 0x168F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168F98u;
    // 0x168f9c: 0xffa20008  sd          $v0, 0x8($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5F60u, 0x168F98u, 0x168FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168FA0u;
label_168fa0:
    // 0x168fa0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x168fa0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_168fa4:
    // 0x168fa4: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x168fa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x168fa8: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x168fa8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x168fac: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x168facu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x168fb0: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x168fb0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x168fb4: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x168fb4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x168fb8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x168fb8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x168fbc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x168fbcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x168fc0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x168fc0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x168fc4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x168fc4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x168fc8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x168fc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x168fcc: 0x3e00008  jr          $ra
    ctx->pc = 0x168FCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x168FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168FCCu;
        // 0x168fd0: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x168FCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x168FD4u;
    // 0x168fd4: 0x0  nop
    ctx->pc = 0x168fd4u;
    // NOP
    // 0x168fd8: 0x0  nop
    ctx->pc = 0x168fd8u;
    // NOP
    // 0x168fdc: 0x0  nop
    ctx->pc = 0x168fdcu;
    // NOP
    ctx->pc = 0x168fe0u;
}
