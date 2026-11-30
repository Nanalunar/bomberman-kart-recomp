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

// Function: sub_00244960
// Address: 0x244960 - 0x244b40
void sub_00244960_0x244960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00244960_0x244960");
#endif

    switch (ctx->pc) {
        case 0x244998u: goto label_244998;
        case 0x244a8cu: goto label_244a8c;
        case 0x244b04u: goto label_244b04;
        case 0x244b18u: goto label_244b18;
        case 0x244b30u: goto label_244b30;
        default: break;
    }

    ctx->pc = 0x244960u;

    // 0x244960: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x244960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x244964: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x244964u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x244968: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x244968u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x24496c: 0x842351a0  lh          $v1, 0x51A0($at)
    ctx->pc = 0x24496cu;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x2951A0u));
    // 0x244970: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x244970u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x244974: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x244974u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x244978: 0x1460006d  bnez        $v1, . + 4 + (0x6D << 2)
    ctx->pc = 0x244978u;
    {
        const bool branch_taken_0x244978 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x244978) {
            ctx->pc = 0x244B30u;
            goto label_244b30;
        }
    }
    ctx->pc = 0x244980u;
    // 0x244980: 0x3c040024  lui         $a0, 0x24
    ctx->pc = 0x244980u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36 << 16));
    // 0x244984: 0x24844480  addiu       $a0, $a0, 0x4480
    ctx->pc = 0x244984u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17536));
    // 0x244988: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x244988u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24498c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x24498cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x244990: 0xc083068  jal         func_20C1A0
    ctx->pc = 0x244990u;
    SET_GPR_U32(ctx, 31, 0x244998u);
    ctx->pc = 0x20C1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C1A0u, 0x244990u, 0x244998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244998u;
label_244998:
    // 0x244998: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x244998u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x24499c: 0xac22520c  sw          $v0, 0x520C($at)
    ctx->pc = 0x24499cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x29520Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29520Cu, _value); } while (0);
    // 0x2449a0: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x2449a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x2449a4: 0x246351a0  addiu       $v1, $v1, 0x51A0
    ctx->pc = 0x2449a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20896));
    // 0x2449a8: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2449a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2449ac: 0x8c22520c  lw          $v0, 0x520C($at)
    ctx->pc = 0x2449acu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29520Cu));
    // 0x2449b0: 0xac430028  sw          $v1, 0x28($v0)
    ctx->pc = 0x2449b0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 3));
    // 0x2449b4: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2449b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2449b8: 0x8c22520c  lw          $v0, 0x520C($at)
    ctx->pc = 0x2449b8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29520Cu));
    // 0x2449bc: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x2449bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2449c0: 0xa0400064  sb          $zero, 0x64($v0)
    ctx->pc = 0x2449c0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 100), (uint8_t)GPR_U32(ctx, 0));
    // 0x2449c4: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2449c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2449c8: 0x8c22520c  lw          $v0, 0x520C($at)
    ctx->pc = 0x2449c8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29520Cu));
    // 0x2449cc: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x2449ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2449d0: 0xa0400065  sb          $zero, 0x65($v0)
    ctx->pc = 0x2449d0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 101), (uint8_t)GPR_U32(ctx, 0));
    // 0x2449d4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2449d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2449d8: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2449d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2449dc: 0x8c22520c  lw          $v0, 0x520C($at)
    ctx->pc = 0x2449dcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29520Cu));
    // 0x2449e0: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x2449e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2449e4: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x2449e4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x2449e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2449e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2449ec: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2449ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2449f0: 0xa42251a0  sh          $v0, 0x51A0($at)
    ctx->pc = 0x2449f0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2951A0u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2951A0u, _value); } while (0);
    // 0x2449f4: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2449f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2449f8: 0xa42051a6  sh          $zero, 0x51A6($at)
    ctx->pc = 0x2449f8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2951A6u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2951A6u, _value); } while (0);
    // 0x2449fc: 0x143c  dsll32      $v0, $zero, 16
    ctx->pc = 0x2449fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) << (32 + 16));
    // 0x244a00: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x244a00u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x244a04: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x244a04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x244a08: 0xa42251a2  sh          $v0, 0x51A2($at)
    ctx->pc = 0x244a08u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2951A2u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2951A2u, _value); } while (0);
    // 0x244a0c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x244a0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x244a10: 0xa42051a8  sh          $zero, 0x51A8($at)
    ctx->pc = 0x244a10u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2951A8u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2951A8u, _value); } while (0);
    // 0x244a14: 0x143c  dsll32      $v0, $zero, 16
    ctx->pc = 0x244a14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) << (32 + 16));
    // 0x244a18: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x244a18u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x244a1c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x244a1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x244a20: 0xa42251a4  sh          $v0, 0x51A4($at)
    ctx->pc = 0x244a20u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2951A4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2951A4u, _value); } while (0);
    // 0x244a24: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x244a24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x244a28: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x244a28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x244a2c: 0xa42251c2  sh          $v0, 0x51C2($at)
    ctx->pc = 0x244a2cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2951C2u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2951C2u, _value); } while (0);
    // 0x244a30: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x244a30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x244a34: 0x842351c2  lh          $v1, 0x51C2($at)
    ctx->pc = 0x244a34u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x2951C2u));
    // 0x244a38: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x244a38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x244a3c: 0x8c22520c  lw          $v0, 0x520C($at)
    ctx->pc = 0x244a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29520Cu));
    // 0x244a40: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x244a40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x244a44: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x244a44u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x244a48: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x244a48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x244a4c: 0xa42051e8  sh          $zero, 0x51E8($at)
    ctx->pc = 0x244a4cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2951E8u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2951E8u, _value); } while (0);
    // 0x244a50: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x244a50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x244a54: 0xa42051ea  sh          $zero, 0x51EA($at)
    ctx->pc = 0x244a54u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2951EAu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2951EAu, _value); } while (0);
    // 0x244a58: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x244a58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x244a5c: 0xa42051e4  sh          $zero, 0x51E4($at)
    ctx->pc = 0x244a5cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2951E4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2951E4u, _value); } while (0);
    // 0x244a60: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x244a60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x244a64: 0xa42051e6  sh          $zero, 0x51E6($at)
    ctx->pc = 0x244a64u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2951E6u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2951E6u, _value); } while (0);
    // 0x244a68: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x244a68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x244a6c: 0xa42051be  sh          $zero, 0x51BE($at)
    ctx->pc = 0x244a6cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2951BEu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2951BEu, _value); } while (0);
    // 0x244a70: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x244a70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x244a74: 0xa02051e2  sb          $zero, 0x51E2($at)
    ctx->pc = 0x244a74u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2951E2u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2951E2u, _value); } while (0);
    // 0x244a78: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x244a78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x244a7c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x244a7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x244a80: 0xa42251e0  sh          $v0, 0x51E0($at)
    ctx->pc = 0x244a80u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2951E0u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2951E0u, _value); } while (0);
    // 0x244a84: 0xc082698  jal         func_209A60
    ctx->pc = 0x244A84u;
    SET_GPR_U32(ctx, 31, 0x244A8Cu);
    ctx->pc = 0x209A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209A60u, 0x244A84u, 0x244A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244A8Cu;
label_244a8c:
    // 0x244a8c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x244a8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x244a90: 0xac225210  sw          $v0, 0x5210($at)
    ctx->pc = 0x244a90u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x295210u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x295210u, _value); } while (0);
    // 0x244a94: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x244a94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x244a98: 0x8c225210  lw          $v0, 0x5210($at)
    ctx->pc = 0x244a98u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x295210u));
    // 0x244a9c: 0xa0400064  sb          $zero, 0x64($v0)
    ctx->pc = 0x244a9cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 100), (uint8_t)GPR_U32(ctx, 0));
    // 0x244aa0: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x244aa0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x244aa4: 0x8c225210  lw          $v0, 0x5210($at)
    ctx->pc = 0x244aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x295210u));
    // 0x244aa8: 0xa0400065  sb          $zero, 0x65($v0)
    ctx->pc = 0x244aa8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 101), (uint8_t)GPR_U32(ctx, 0));
    // 0x244aac: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x244aacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x244ab0: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x244ab0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x244ab4: 0x8c225210  lw          $v0, 0x5210($at)
    ctx->pc = 0x244ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x295210u));
    // 0x244ab8: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x244ab8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x244abc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x244abcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x244ac0: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x244ac0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x244ac4: 0x8c225210  lw          $v0, 0x5210($at)
    ctx->pc = 0x244ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x295210u));
    // 0x244ac8: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x244ac8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x244acc: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x244accu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x244ad0: 0x8c225210  lw          $v0, 0x5210($at)
    ctx->pc = 0x244ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x295210u));
    // 0x244ad4: 0xa4400004  sh          $zero, 0x4($v0)
    ctx->pc = 0x244ad4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x244ad8: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x244ad8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x244adc: 0x8c225210  lw          $v0, 0x5210($at)
    ctx->pc = 0x244adcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x295210u));
    // 0x244ae0: 0xa4400006  sh          $zero, 0x6($v0)
    ctx->pc = 0x244ae0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 0));
    // 0x244ae4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x244ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x244ae8: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x244ae8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x244aec: 0xac225214  sw          $v0, 0x5214($at)
    ctx->pc = 0x244aecu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x295214u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x295214u, _value); } while (0);
    // 0x244af0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x244af0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x244af4: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x244af4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x244af8: 0xac225218  sw          $v0, 0x5218($at)
    ctx->pc = 0x244af8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x295218u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x295218u, _value); } while (0);
    // 0x244afc: 0xc082578  jal         func_2095E0
    ctx->pc = 0x244AFCu;
    SET_GPR_U32(ctx, 31, 0x244B04u);
    ctx->pc = 0x2095E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2095E0u, 0x244AFCu, 0x244B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244B04u;
label_244b04:
    // 0x244b04: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x244b04u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x244b08: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x244b08u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x244b0c: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x244b0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x244b10: 0xc082580  jal         func_209600
    ctx->pc = 0x244B10u;
    SET_GPR_U32(ctx, 31, 0x244B18u);
    ctx->pc = 0x209600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209600u, 0x244B10u, 0x244B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244B18u;
label_244b18:
    // 0x244b18: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x244b18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x244b1c: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x244b1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x244b20: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x244b20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x244b24: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x244b24u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x244b28: 0xc081f10  jal         func_207C40
    ctx->pc = 0x244B28u;
    SET_GPR_U32(ctx, 31, 0x244B30u);
    ctx->pc = 0x207C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207C40u, 0x244B28u, 0x244B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244B30u;
label_244b30:
    // 0x244b30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x244b30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x244b34: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x244b34u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x244b38: 0x3e00008  jr          $ra
    ctx->pc = 0x244B38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244B38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x244B40u;
}
