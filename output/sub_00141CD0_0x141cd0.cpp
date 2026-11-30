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

// Function: sub_00141CD0
// Address: 0x141cd0 - 0x141e10
void sub_00141CD0_0x141cd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00141CD0_0x141cd0");
#endif

    switch (ctx->pc) {
        case 0x141df8u: goto label_141df8;
        default: break;
    }

    ctx->pc = 0x141cd0u;

    // 0x141cd0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x141cd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x141cd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x141cd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x141cd8: 0xafa40050  sw          $a0, 0x50($sp)
    ctx->pc = 0x141cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 4));
    // 0x141cdc: 0xafa50060  sw          $a1, 0x60($sp)
    ctx->pc = 0x141cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 5));
    // 0x141ce0: 0xafa60070  sw          $a2, 0x70($sp)
    ctx->pc = 0x141ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 6));
    // 0x141ce4: 0xa7a70080  sh          $a3, 0x80($sp)
    ctx->pc = 0x141ce4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 128), (uint16_t)GPR_U32(ctx, 7));
    // 0x141ce8: 0xa7a80090  sh          $t0, 0x90($sp)
    ctx->pc = 0x141ce8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 144), (uint16_t)GPR_U32(ctx, 8));
    // 0x141cec: 0xa7a900a0  sh          $t1, 0xA0($sp)
    ctx->pc = 0x141cecu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 160), (uint16_t)GPR_U32(ctx, 9));
    // 0x141cf0: 0xa7aa00b0  sh          $t2, 0xB0($sp)
    ctx->pc = 0x141cf0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 176), (uint16_t)GPR_U32(ctx, 10));
    // 0x141cf4: 0xa7ab00c0  sh          $t3, 0xC0($sp)
    ctx->pc = 0x141cf4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 192), (uint16_t)GPR_U32(ctx, 11));
    // 0x141cf8: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x141cf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x141cfc: 0x90235bc0  lbu         $v1, 0x5BC0($at)
    ctx->pc = 0x141cfcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x2A5BC0u));
    // 0x141d00: 0x1460003d  bnez        $v1, . + 4 + (0x3D << 2)
    ctx->pc = 0x141D00u;
    {
        const bool branch_taken_0x141d00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x141d00) {
            ctx->pc = 0x141DF8u;
            goto label_141df8;
        }
    }
    ctx->pc = 0x141D08u;
    // 0x141d08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x141d08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x141d0c: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x141d0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x141d10: 0xa0225bc0  sb          $v0, 0x5BC0($at)
    ctx->pc = 0x141d10u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2A5BC0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2A5BC0u, _value); } while (0);
    // 0x141d14: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x141d14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x141d18: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x141d18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x141d1c: 0xac225bc4  sw          $v0, 0x5BC4($at)
    ctx->pc = 0x141d1cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2A5BC4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A5BC4u, _value); } while (0);
    // 0x141d20: 0x8fa200e8  lw          $v0, 0xE8($sp)
    ctx->pc = 0x141d20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x141d24: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x141d24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x141d28: 0xac225bc8  sw          $v0, 0x5BC8($at)
    ctx->pc = 0x141d28u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2A5BC8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A5BC8u, _value); } while (0);
    // 0x141d2c: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x141d2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x141d30: 0xac205bd4  sw          $zero, 0x5BD4($at)
    ctx->pc = 0x141d30u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A5BD4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A5BD4u, _value); } while (0);
    // 0x141d34: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x141d34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x141d38: 0xa0205bc1  sb          $zero, 0x5BC1($at)
    ctx->pc = 0x141d38u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A5BC1u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2A5BC1u, _value); } while (0);
    // 0x141d3c: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x141d3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x141d40: 0xa0205bc2  sb          $zero, 0x5BC2($at)
    ctx->pc = 0x141d40u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A5BC2u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2A5BC2u, _value); } while (0);
    // 0x141d44: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x141d44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x141d48: 0xac205bd8  sw          $zero, 0x5BD8($at)
    ctx->pc = 0x141d48u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A5BD8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A5BD8u, _value); } while (0);
    // 0x141d4c: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x141d4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x141d50: 0xac205bdc  sw          $zero, 0x5BDC($at)
    ctx->pc = 0x141d50u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A5BDCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A5BDCu, _value); } while (0);
    // 0x141d54: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x141d54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x141d58: 0xac205be4  sw          $zero, 0x5BE4($at)
    ctx->pc = 0x141d58u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A5BE4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A5BE4u, _value); } while (0);
    // 0x141d5c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x141d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x141d60: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x141d60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x141d64: 0xac225be0  sw          $v0, 0x5BE0($at)
    ctx->pc = 0x141d64u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2A5BE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A5BE0u, _value); } while (0);
    // 0x141d68: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x141d68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x141d6c: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x141d6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x141d70: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x141d70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x141d74: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x141d74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x141d78: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x141d78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x141d7c: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x141d7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x141d80: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x141d80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x141d84: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x141d84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x141d88: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x141d88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x141d8c: 0x8c225bcc  lw          $v0, 0x5BCC($at)
    ctx->pc = 0x141d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x2A5BCCu));
    // 0x141d90: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x141d90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x141d94: 0x97a20080  lhu         $v0, 0x80($sp)
    ctx->pc = 0x141d94u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x141d98: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x141d98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x141d9c: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x141d9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x141da0: 0x97a20090  lhu         $v0, 0x90($sp)
    ctx->pc = 0x141da0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x141da4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x141da4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x141da8: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x141da8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x141dac: 0x97a200b0  lhu         $v0, 0xB0($sp)
    ctx->pc = 0x141dacu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x141db0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x141db0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x141db4: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x141db4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x141db8: 0x97a200c0  lhu         $v0, 0xC0($sp)
    ctx->pc = 0x141db8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x141dbc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x141dbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x141dc0: 0xafa2002c  sw          $v0, 0x2C($sp)
    ctx->pc = 0x141dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
    // 0x141dc4: 0x97a200d0  lhu         $v0, 0xD0($sp)
    ctx->pc = 0x141dc4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x141dc8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x141dc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x141dcc: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x141dccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x141dd0: 0x97a200d8  lhu         $v0, 0xD8($sp)
    ctx->pc = 0x141dd0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x141dd4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x141dd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x141dd8: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x141dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x141ddc: 0x97a200a0  lhu         $v0, 0xA0($sp)
    ctx->pc = 0x141ddcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x141de0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x141de0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x141de4: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x141de4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x141de8: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x141de8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x141dec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x141decu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141df0: 0xc050224  jal         func_140890
    ctx->pc = 0x141DF0u;
    SET_GPR_U32(ctx, 31, 0x141DF8u);
    ctx->pc = 0x140890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140890u, 0x141DF0u, 0x141DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141DF8u;
label_141df8:
    // 0x141df8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x141df8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x141dfc: 0x27bd00d0  addiu       $sp, $sp, 0xD0
    ctx->pc = 0x141dfcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x141e00: 0x3e00008  jr          $ra
    ctx->pc = 0x141E00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x141E00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x141E08u;
    // 0x141e08: 0x0  nop
    ctx->pc = 0x141e08u;
    // NOP
    // 0x141e0c: 0x0  nop
    ctx->pc = 0x141e0cu;
    // NOP
    ctx->pc = 0x141e10u;
}
