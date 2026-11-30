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

// Function: sub_0021ABF0
// Address: 0x21abf0 - 0x21afb0
void sub_0021ABF0_0x21abf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021ABF0_0x21abf0");
#endif

    switch (ctx->pc) {
        case 0x21ac70u: goto label_21ac70;
        case 0x21af60u: goto label_21af60;
        default: break;
    }

    ctx->pc = 0x21abf0u;

    // 0x21abf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21abf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21abf4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21abf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21abf8: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x21abf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x21abfc: 0xa420ca52  sh          $zero, -0x35AE($at)
    ctx->pc = 0x21abfcu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x28CA52u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28CA52u, _value); } while (0);
    // 0x21ac00: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x21ac00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x21ac04: 0xa420ca7e  sh          $zero, -0x3582($at)
    ctx->pc = 0x21ac04u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x28CA7Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28CA7Eu, _value); } while (0);
    // 0x21ac08: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x21ac08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21ac0c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x21ac0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x21ac10: 0xa423ca84  sh          $v1, -0x357C($at)
    ctx->pc = 0x21ac10u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x28CA84u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28CA84u, _value); } while (0);
    // 0x21ac14: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x21ac14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x21ac18: 0xa420ca82  sh          $zero, -0x357E($at)
    ctx->pc = 0x21ac18u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x28CA82u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28CA82u, _value); } while (0);
    // 0x21ac1c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x21ac1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21ac20: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x21ac20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x21ac24: 0xa423ca86  sh          $v1, -0x357A($at)
    ctx->pc = 0x21ac24u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x28CA86u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28CA86u, _value); } while (0);
    // 0x21ac28: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x21ac28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x21ac2c: 0xa420ca88  sh          $zero, -0x3578($at)
    ctx->pc = 0x21ac2cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x28CA88u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28CA88u, _value); } while (0);
    // 0x21ac30: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21ac30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21ac34: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x21ac34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x21ac38: 0xa423ca8a  sh          $v1, -0x3576($at)
    ctx->pc = 0x21ac38u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x28CA8Au, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28CA8Au, _value); } while (0);
    // 0x21ac3c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x21ac3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x21ac40: 0xa420ca8c  sh          $zero, -0x3574($at)
    ctx->pc = 0x21ac40u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x28CA8Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28CA8Cu, _value); } while (0);
    // 0x21ac44: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x21ac44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x21ac48: 0xa420ca8e  sh          $zero, -0x3572($at)
    ctx->pc = 0x21ac48u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x28CA8Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28CA8Eu, _value); } while (0);
    // 0x21ac4c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x21ac4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x21ac50: 0xa420ca90  sh          $zero, -0x3570($at)
    ctx->pc = 0x21ac50u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x28CA90u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28CA90u, _value); } while (0);
    // 0x21ac54: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x21ac54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x21ac58: 0xa420ca92  sh          $zero, -0x356E($at)
    ctx->pc = 0x21ac58u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x28CA92u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28CA92u, _value); } while (0);
    // 0x21ac5c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x21ac5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x21ac60: 0xa420ca80  sh          $zero, -0x3580($at)
    ctx->pc = 0x21ac60u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x28CA80u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28CA80u, _value); } while (0);
    // 0x21ac64: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x21ac64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ac68: 0x100000ac  b           . + 4 + (0xAC << 2)
    ctx->pc = 0x21AC68u;
    {
        const bool branch_taken_0x21ac68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ac68) {
            ctx->pc = 0x21AF1Cu;
            goto label_21af1c;
        }
    }
    ctx->pc = 0x21AC70u;
label_21ac70:
    // 0x21ac70: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x21ac70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21ac74: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21ac74u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21ac78: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x21ac78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x21ac7c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x21ac7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21ac80: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21ac80u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21ac84: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x21ac84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x21ac88: 0x2463ca50  addiu       $v1, $v1, -0x35B0
    ctx->pc = 0x21ac88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953552));
    // 0x21ac8c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21ac8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21ac90: 0xa4600044  sh          $zero, 0x44($v1)
    ctx->pc = 0x21ac90u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 68), (uint16_t)GPR_U32(ctx, 0));
    // 0x21ac94: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x21ac94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21ac98: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21ac98u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21ac9c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x21ac9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x21aca0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x21aca0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21aca4: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21aca4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21aca8: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x21aca8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x21acac: 0x2463ca50  addiu       $v1, $v1, -0x35B0
    ctx->pc = 0x21acacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953552));
    // 0x21acb0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21acb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21acb4: 0xa4600046  sh          $zero, 0x46($v1)
    ctx->pc = 0x21acb4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 70), (uint16_t)GPR_U32(ctx, 0));
    // 0x21acb8: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x21acb8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21acbc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21acbcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21acc0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x21acc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x21acc4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x21acc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21acc8: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21acc8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21accc: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x21acccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x21acd0: 0x2463ca50  addiu       $v1, $v1, -0x35B0
    ctx->pc = 0x21acd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953552));
    // 0x21acd4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21acd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21acd8: 0xa0600048  sb          $zero, 0x48($v1)
    ctx->pc = 0x21acd8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 72), (uint8_t)GPR_U32(ctx, 0));
    // 0x21acdc: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x21acdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x21ace0: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x21ace0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21ace4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21ace4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21ace8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x21ace8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x21acec: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x21acecu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21acf0: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21acf0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21acf4: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x21acf4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x21acf8: 0x2463ca50  addiu       $v1, $v1, -0x35B0
    ctx->pc = 0x21acf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953552));
    // 0x21acfc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21acfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21ad00: 0xa0650049  sb          $a1, 0x49($v1)
    ctx->pc = 0x21ad00u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 73), (uint8_t)GPR_U32(ctx, 5));
    // 0x21ad04: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x21ad04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x21ad08: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x21ad08u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21ad0c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21ad0cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21ad10: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x21ad10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x21ad14: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x21ad14u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21ad18: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21ad18u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21ad1c: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x21ad1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x21ad20: 0x2463ca50  addiu       $v1, $v1, -0x35B0
    ctx->pc = 0x21ad20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953552));
    // 0x21ad24: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21ad24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21ad28: 0xa065004a  sb          $a1, 0x4A($v1)
    ctx->pc = 0x21ad28u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 74), (uint8_t)GPR_U32(ctx, 5));
    // 0x21ad2c: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x21ad2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21ad30: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21ad30u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21ad34: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x21ad34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x21ad38: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x21ad38u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21ad3c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21ad3cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21ad40: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x21ad40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x21ad44: 0x2463ca50  addiu       $v1, $v1, -0x35B0
    ctx->pc = 0x21ad44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953552));
    // 0x21ad48: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21ad48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21ad4c: 0xa460004c  sh          $zero, 0x4C($v1)
    ctx->pc = 0x21ad4cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 76), (uint16_t)GPR_U32(ctx, 0));
    // 0x21ad50: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x21ad50u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21ad54: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21ad54u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21ad58: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x21ad58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x21ad5c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x21ad5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21ad60: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21ad60u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21ad64: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x21ad64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x21ad68: 0x2463ca50  addiu       $v1, $v1, -0x35B0
    ctx->pc = 0x21ad68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953552));
    // 0x21ad6c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21ad6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21ad70: 0xa460004e  sh          $zero, 0x4E($v1)
    ctx->pc = 0x21ad70u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 78), (uint16_t)GPR_U32(ctx, 0));
    // 0x21ad74: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x21ad74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21ad78: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x21ad78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21ad7c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21ad7cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21ad80: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x21ad80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x21ad84: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x21ad84u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21ad88: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21ad88u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21ad8c: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x21ad8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x21ad90: 0x2463ca50  addiu       $v1, $v1, -0x35B0
    ctx->pc = 0x21ad90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953552));
    // 0x21ad94: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21ad94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21ad98: 0xa0650050  sb          $a1, 0x50($v1)
    ctx->pc = 0x21ad98u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 80), (uint8_t)GPR_U32(ctx, 5));
    // 0x21ad9c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x21ad9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21ada0: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x21ada0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21ada4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21ada4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21ada8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x21ada8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x21adac: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x21adacu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21adb0: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21adb0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21adb4: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x21adb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x21adb8: 0x2463ca50  addiu       $v1, $v1, -0x35B0
    ctx->pc = 0x21adb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953552));
    // 0x21adbc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21adbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21adc0: 0xa0650051  sb          $a1, 0x51($v1)
    ctx->pc = 0x21adc0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 81), (uint8_t)GPR_U32(ctx, 5));
    // 0x21adc4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x21adc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21adc8: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x21adc8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21adcc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21adccu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21add0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x21add0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x21add4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x21add4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21add8: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21add8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21addc: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x21addcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x21ade0: 0x2463ca50  addiu       $v1, $v1, -0x35B0
    ctx->pc = 0x21ade0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953552));
    // 0x21ade4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21ade4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21ade8: 0xa0650052  sb          $a1, 0x52($v1)
    ctx->pc = 0x21ade8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 82), (uint8_t)GPR_U32(ctx, 5));
    // 0x21adec: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x21adecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x21adf0: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x21adf0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21adf4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21adf4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21adf8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x21adf8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x21adfc: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x21adfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21ae00: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21ae00u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21ae04: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x21ae04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x21ae08: 0x2463ca50  addiu       $v1, $v1, -0x35B0
    ctx->pc = 0x21ae08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953552));
    // 0x21ae0c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21ae0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21ae10: 0xa0650053  sb          $a1, 0x53($v1)
    ctx->pc = 0x21ae10u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 83), (uint8_t)GPR_U32(ctx, 5));
    // 0x21ae14: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x21ae14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21ae18: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21ae18u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21ae1c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x21ae1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x21ae20: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x21ae20u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21ae24: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21ae24u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21ae28: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x21ae28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x21ae2c: 0x2463ca50  addiu       $v1, $v1, -0x35B0
    ctx->pc = 0x21ae2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953552));
    // 0x21ae30: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21ae30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21ae34: 0xa0600054  sb          $zero, 0x54($v1)
    ctx->pc = 0x21ae34u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 84), (uint8_t)GPR_U32(ctx, 0));
    // 0x21ae38: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x21ae38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21ae3c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21ae3cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21ae40: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x21ae40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x21ae44: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x21ae44u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21ae48: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21ae48u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21ae4c: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x21ae4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x21ae50: 0x2463ca50  addiu       $v1, $v1, -0x35B0
    ctx->pc = 0x21ae50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953552));
    // 0x21ae54: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21ae54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21ae58: 0xa0600055  sb          $zero, 0x55($v1)
    ctx->pc = 0x21ae58u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 85), (uint8_t)GPR_U32(ctx, 0));
    // 0x21ae5c: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x21ae5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21ae60: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21ae60u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21ae64: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x21ae64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x21ae68: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x21ae68u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21ae6c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21ae6cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21ae70: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x21ae70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x21ae74: 0x2463ca50  addiu       $v1, $v1, -0x35B0
    ctx->pc = 0x21ae74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953552));
    // 0x21ae78: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21ae78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21ae7c: 0xa0600056  sb          $zero, 0x56($v1)
    ctx->pc = 0x21ae7cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 86), (uint8_t)GPR_U32(ctx, 0));
    // 0x21ae80: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x21ae80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21ae84: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21ae84u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21ae88: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x21ae88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x21ae8c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x21ae8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21ae90: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21ae90u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21ae94: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x21ae94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x21ae98: 0x2463ca50  addiu       $v1, $v1, -0x35B0
    ctx->pc = 0x21ae98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953552));
    // 0x21ae9c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21ae9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21aea0: 0xa4600058  sh          $zero, 0x58($v1)
    ctx->pc = 0x21aea0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 88), (uint16_t)GPR_U32(ctx, 0));
    // 0x21aea4: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x21aea4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21aea8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21aea8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21aeac: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x21aeacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x21aeb0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x21aeb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21aeb4: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21aeb4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21aeb8: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x21aeb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x21aebc: 0x2463ca50  addiu       $v1, $v1, -0x35B0
    ctx->pc = 0x21aebcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953552));
    // 0x21aec0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21aec0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21aec4: 0xa060005a  sb          $zero, 0x5A($v1)
    ctx->pc = 0x21aec4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 90), (uint8_t)GPR_U32(ctx, 0));
    // 0x21aec8: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x21aec8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21aecc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21aeccu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21aed0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x21aed0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x21aed4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x21aed4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21aed8: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21aed8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21aedc: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x21aedcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x21aee0: 0x2463ca50  addiu       $v1, $v1, -0x35B0
    ctx->pc = 0x21aee0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953552));
    // 0x21aee4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21aee4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21aee8: 0xa460005c  sh          $zero, 0x5C($v1)
    ctx->pc = 0x21aee8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 92), (uint16_t)GPR_U32(ctx, 0));
    // 0x21aeec: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x21aeecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21aef0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21aef0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21aef4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x21aef4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x21aef8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x21aef8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21aefc: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21aefcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21af00: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x21af00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x21af04: 0x2463ca50  addiu       $v1, $v1, -0x35B0
    ctx->pc = 0x21af04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953552));
    // 0x21af08: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21af08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21af0c: 0xa060005e  sb          $zero, 0x5E($v1)
    ctx->pc = 0x21af0cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 94), (uint8_t)GPR_U32(ctx, 0));
    // 0x21af10: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x21af10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x21af14: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x21af14u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21af18: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x21af18u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_21af1c:
    // 0x21af1c: 0x0  nop
    ctx->pc = 0x21af1cu;
    // NOP
    // 0x21af20: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x21af20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21af24: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21af24u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21af28: 0x28630004  slti        $v1, $v1, 0x4
    ctx->pc = 0x21af28u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x21af2c: 0x1460ff50  bnez        $v1, . + 4 + (-0xB0 << 2)
    ctx->pc = 0x21AF2Cu;
    {
        const bool branch_taken_0x21af2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21af2c) {
            ctx->pc = 0x21AC70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21ac70;
        }
    }
    ctx->pc = 0x21AF34u;
    // 0x21af34: 0x878393e4  lh          $v1, -0x6C1C($gp)
    ctx->pc = 0x21af34u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939620)));
    // 0x21af38: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x21af38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21af3c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21af3cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21af40: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x21af40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x21af44: 0x1083000a  beq         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x21AF44u;
    {
        const bool branch_taken_0x21af44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x21af44) {
            ctx->pc = 0x21AF70u;
            goto label_21af70;
        }
    }
    ctx->pc = 0x21AF4Cu;
    // 0x21af4c: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x21af4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x21af50: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21AF50u;
    {
        const bool branch_taken_0x21af50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x21af50) {
            ctx->pc = 0x21AF60u;
            goto label_21af60;
        }
    }
    ctx->pc = 0x21AF58u;
    // 0x21af58: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x21AF58u;
    {
        const bool branch_taken_0x21af58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21af58) {
            ctx->pc = 0x21AF98u;
            goto label_21af98;
        }
    }
    ctx->pc = 0x21AF60u;
label_21af60:
    // 0x21af60: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x21af60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x21af64: 0xa020ca99  sb          $zero, -0x3567($at)
    ctx->pc = 0x21af64u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x28CA99u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x28CA99u, _value); } while (0);
    // 0x21af68: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x21af68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x21af6c: 0xa020cab5  sb          $zero, -0x354B($at)
    ctx->pc = 0x21af6cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x28CAB5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x28CAB5u, _value); } while (0);
label_21af70:
    // 0x21af70: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x21af70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x21af74: 0xa020ca9a  sb          $zero, -0x3566($at)
    ctx->pc = 0x21af74u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x28CA9Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x28CA9Au, _value); } while (0);
    // 0x21af78: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x21af78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x21af7c: 0xa020cab6  sb          $zero, -0x354A($at)
    ctx->pc = 0x21af7cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x28CAB6u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x28CAB6u, _value); } while (0);
    // 0x21af80: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21af80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21af84: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x21af84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x21af88: 0xa023cad2  sb          $v1, -0x352E($at)
    ctx->pc = 0x21af88u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x28CAD2u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x28CAD2u, _value); } while (0);
    // 0x21af8c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21af8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21af90: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x21af90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x21af94: 0xa023caee  sb          $v1, -0x3512($at)
    ctx->pc = 0x21af94u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x28CAEEu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x28CAEEu, _value); } while (0);
label_21af98:
    // 0x21af98: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21af98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21af9c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x21af9cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21afa0: 0x3e00008  jr          $ra
    ctx->pc = 0x21AFA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21AFA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21AFA8u;
    // 0x21afa8: 0x0  nop
    ctx->pc = 0x21afa8u;
    // NOP
    // 0x21afac: 0x0  nop
    ctx->pc = 0x21afacu;
    // NOP
    ctx->pc = 0x21afb0u;
}
