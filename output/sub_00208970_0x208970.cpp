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

// Function: sub_00208970
// Address: 0x208970 - 0x208ca0
void sub_00208970_0x208970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00208970_0x208970");
#endif

    switch (ctx->pc) {
        case 0x208990u: goto label_208990;
        case 0x208c40u: goto label_208c40;
        case 0x208c48u: goto label_208c48;
        case 0x208c5cu: goto label_208c5c;
        default: break;
    }

    ctx->pc = 0x208970u;

    // 0x208970: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x208970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x208974: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x208974u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x208978: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x208978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20897c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x20897cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x208980: 0xa78293d0  sh          $v0, -0x6C30($gp)
    ctx->pc = 0x208980u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939600), (uint16_t)GPR_U32(ctx, 2));
    // 0x208984: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x208984u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208988: 0x100000a1  b           . + 4 + (0xA1 << 2)
    ctx->pc = 0x208988u;
    {
        const bool branch_taken_0x208988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x208988) {
            ctx->pc = 0x208C10u;
            goto label_208c10;
        }
    }
    ctx->pc = 0x208990u;
label_208990:
    // 0x208990: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x208990u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x208994: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x208994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x208998: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x208998u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x20899c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x20899cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2089a0: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x2089a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2089a4: 0x3c020028  lui         $v0, 0x28
    ctx->pc = 0x2089a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)40 << 16));
    // 0x2089a8: 0x24421f90  addiu       $v0, $v0, 0x1F90
    ctx->pc = 0x2089a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8080));
    // 0x2089ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2089acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2089b0: 0xa040000e  sb          $zero, 0xE($v0)
    ctx->pc = 0x2089b0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 14), (uint8_t)GPR_U32(ctx, 0));
    // 0x2089b4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2089b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2089b8: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x2089b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2089bc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2089bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2089c0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2089c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2089c4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2089c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2089c8: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x2089c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2089cc: 0x3c020028  lui         $v0, 0x28
    ctx->pc = 0x2089ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)40 << 16));
    // 0x2089d0: 0x24421f90  addiu       $v0, $v0, 0x1F90
    ctx->pc = 0x2089d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8080));
    // 0x2089d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2089d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2089d8: 0xa0440010  sb          $a0, 0x10($v0)
    ctx->pc = 0x2089d8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 16), (uint8_t)GPR_U32(ctx, 4));
    // 0x2089dc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2089dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2089e0: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x2089e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2089e4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2089e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2089e8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2089e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2089ec: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2089ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2089f0: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x2089f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2089f4: 0x3c020028  lui         $v0, 0x28
    ctx->pc = 0x2089f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)40 << 16));
    // 0x2089f8: 0x24421f90  addiu       $v0, $v0, 0x1F90
    ctx->pc = 0x2089f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8080));
    // 0x2089fc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2089fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x208a00: 0xa0440011  sb          $a0, 0x11($v0)
    ctx->pc = 0x208a00u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 17), (uint8_t)GPR_U32(ctx, 4));
    // 0x208a04: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x208a04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x208a08: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x208a08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x208a0c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x208a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x208a10: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x208a10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x208a14: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x208a14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x208a18: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x208a18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x208a1c: 0x3c020028  lui         $v0, 0x28
    ctx->pc = 0x208a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)40 << 16));
    // 0x208a20: 0x24421f90  addiu       $v0, $v0, 0x1F90
    ctx->pc = 0x208a20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8080));
    // 0x208a24: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x208a24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x208a28: 0xa0440012  sb          $a0, 0x12($v0)
    ctx->pc = 0x208a28u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 18), (uint8_t)GPR_U32(ctx, 4));
    // 0x208a2c: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x208a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x208a30: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x208a30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x208a34: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x208a34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x208a38: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x208a38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x208a3c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x208a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x208a40: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x208a40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x208a44: 0x3c020028  lui         $v0, 0x28
    ctx->pc = 0x208a44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)40 << 16));
    // 0x208a48: 0x24421f90  addiu       $v0, $v0, 0x1F90
    ctx->pc = 0x208a48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8080));
    // 0x208a4c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x208a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x208a50: 0xa0440013  sb          $a0, 0x13($v0)
    ctx->pc = 0x208a50u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 19), (uint8_t)GPR_U32(ctx, 4));
    // 0x208a54: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x208a54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x208a58: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x208a58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x208a5c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x208a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x208a60: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x208a60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x208a64: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x208a64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x208a68: 0x3c020028  lui         $v0, 0x28
    ctx->pc = 0x208a68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)40 << 16));
    // 0x208a6c: 0x24421f90  addiu       $v0, $v0, 0x1F90
    ctx->pc = 0x208a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8080));
    // 0x208a70: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x208a70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x208a74: 0xa0400014  sb          $zero, 0x14($v0)
    ctx->pc = 0x208a74u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x208a78: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x208a78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x208a7c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x208a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x208a80: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x208a80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x208a84: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x208a84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x208a88: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x208a88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x208a8c: 0x3c020028  lui         $v0, 0x28
    ctx->pc = 0x208a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)40 << 16));
    // 0x208a90: 0x24421f90  addiu       $v0, $v0, 0x1F90
    ctx->pc = 0x208a90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8080));
    // 0x208a94: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x208a94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x208a98: 0xa0400015  sb          $zero, 0x15($v0)
    ctx->pc = 0x208a98u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 21), (uint8_t)GPR_U32(ctx, 0));
    // 0x208a9c: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x208a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x208aa0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x208aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x208aa4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x208aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x208aa8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x208aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x208aac: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x208aacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x208ab0: 0x3c020028  lui         $v0, 0x28
    ctx->pc = 0x208ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)40 << 16));
    // 0x208ab4: 0x24421f90  addiu       $v0, $v0, 0x1F90
    ctx->pc = 0x208ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8080));
    // 0x208ab8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x208ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x208abc: 0xa0400016  sb          $zero, 0x16($v0)
    ctx->pc = 0x208abcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 22), (uint8_t)GPR_U32(ctx, 0));
    // 0x208ac0: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x208ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x208ac4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x208ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x208ac8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x208ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x208acc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x208accu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x208ad0: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x208ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x208ad4: 0x3c020028  lui         $v0, 0x28
    ctx->pc = 0x208ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)40 << 16));
    // 0x208ad8: 0x24421f90  addiu       $v0, $v0, 0x1F90
    ctx->pc = 0x208ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8080));
    // 0x208adc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x208adcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x208ae0: 0xa0400017  sb          $zero, 0x17($v0)
    ctx->pc = 0x208ae0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 23), (uint8_t)GPR_U32(ctx, 0));
    // 0x208ae4: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x208ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x208ae8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x208ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x208aec: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x208aecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x208af0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x208af0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x208af4: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x208af4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x208af8: 0x3c020028  lui         $v0, 0x28
    ctx->pc = 0x208af8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)40 << 16));
    // 0x208afc: 0x24421f90  addiu       $v0, $v0, 0x1F90
    ctx->pc = 0x208afcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8080));
    // 0x208b00: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x208b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x208b04: 0xa4400018  sh          $zero, 0x18($v0)
    ctx->pc = 0x208b04u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 24), (uint16_t)GPR_U32(ctx, 0));
    // 0x208b08: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x208b08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x208b0c: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x208b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x208b10: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x208b10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x208b14: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x208b14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x208b18: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x208b18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x208b1c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x208b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x208b20: 0x3c020028  lui         $v0, 0x28
    ctx->pc = 0x208b20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)40 << 16));
    // 0x208b24: 0x24421f90  addiu       $v0, $v0, 0x1F90
    ctx->pc = 0x208b24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8080));
    // 0x208b28: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x208b28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x208b2c: 0xa044000f  sb          $a0, 0xF($v0)
    ctx->pc = 0x208b2cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 15), (uint8_t)GPR_U32(ctx, 4));
    // 0x208b30: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x208b30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x208b34: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x208b34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x208b38: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x208b38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x208b3c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x208b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x208b40: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x208b40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x208b44: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x208b44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x208b48: 0x3c020028  lui         $v0, 0x28
    ctx->pc = 0x208b48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)40 << 16));
    // 0x208b4c: 0x24421f90  addiu       $v0, $v0, 0x1F90
    ctx->pc = 0x208b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8080));
    // 0x208b50: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x208b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x208b54: 0xa444001c  sh          $a0, 0x1C($v0)
    ctx->pc = 0x208b54u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 28), (uint16_t)GPR_U32(ctx, 4));
    // 0x208b58: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x208b58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x208b5c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x208b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x208b60: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x208b60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x208b64: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x208b64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x208b68: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x208b68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x208b6c: 0x3c020028  lui         $v0, 0x28
    ctx->pc = 0x208b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)40 << 16));
    // 0x208b70: 0x24421f90  addiu       $v0, $v0, 0x1F90
    ctx->pc = 0x208b70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8080));
    // 0x208b74: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x208b74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x208b78: 0xa440001e  sh          $zero, 0x1E($v0)
    ctx->pc = 0x208b78u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 30), (uint16_t)GPR_U32(ctx, 0));
    // 0x208b7c: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x208b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x208b80: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x208b80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x208b84: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x208b84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x208b88: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x208b88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x208b8c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x208b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x208b90: 0x3c020028  lui         $v0, 0x28
    ctx->pc = 0x208b90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)40 << 16));
    // 0x208b94: 0x24421f90  addiu       $v0, $v0, 0x1F90
    ctx->pc = 0x208b94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8080));
    // 0x208b98: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x208b98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x208b9c: 0xa0400020  sb          $zero, 0x20($v0)
    ctx->pc = 0x208b9cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 32), (uint8_t)GPR_U32(ctx, 0));
    // 0x208ba0: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x208ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x208ba4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x208ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x208ba8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x208ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x208bac: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x208bacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x208bb0: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x208bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x208bb4: 0x3c020028  lui         $v0, 0x28
    ctx->pc = 0x208bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)40 << 16));
    // 0x208bb8: 0x24421f90  addiu       $v0, $v0, 0x1F90
    ctx->pc = 0x208bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8080));
    // 0x208bbc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x208bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x208bc0: 0xa0400021  sb          $zero, 0x21($v0)
    ctx->pc = 0x208bc0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 33), (uint8_t)GPR_U32(ctx, 0));
    // 0x208bc4: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x208bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x208bc8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x208bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x208bcc: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x208bccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x208bd0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x208bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x208bd4: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x208bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x208bd8: 0x3c020028  lui         $v0, 0x28
    ctx->pc = 0x208bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)40 << 16));
    // 0x208bdc: 0x24421f90  addiu       $v0, $v0, 0x1F90
    ctx->pc = 0x208bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8080));
    // 0x208be0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x208be0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x208be4: 0xa4400022  sh          $zero, 0x22($v0)
    ctx->pc = 0x208be4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x208be8: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x208be8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x208bec: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x208becu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x208bf0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x208bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x208bf4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x208bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x208bf8: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x208bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x208bfc: 0x3c020028  lui         $v0, 0x28
    ctx->pc = 0x208bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)40 << 16));
    // 0x208c00: 0x24421f90  addiu       $v0, $v0, 0x1F90
    ctx->pc = 0x208c00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8080));
    // 0x208c04: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x208c04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x208c08: 0xa0400024  sb          $zero, 0x24($v0)
    ctx->pc = 0x208c08u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 36), (uint8_t)GPR_U32(ctx, 0));
    // 0x208c0c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x208c0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_208c10:
    // 0x208c10: 0x2a020004  slti        $v0, $s0, 0x4
    ctx->pc = 0x208c10u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x208c14: 0x1440ff5e  bnez        $v0, . + 4 + (-0xA2 << 2)
    ctx->pc = 0x208C14u;
    {
        const bool branch_taken_0x208c14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x208c14) {
            ctx->pc = 0x208990u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_208990;
        }
    }
    ctx->pc = 0x208C1Cu;
    // 0x208c1c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x208c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x208c20: 0xa78293a4  sh          $v0, -0x6C5C($gp)
    ctx->pc = 0x208c20u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939556), (uint16_t)GPR_U32(ctx, 2));
    // 0x208c24: 0xa38093a0  sb          $zero, -0x6C60($gp)
    ctx->pc = 0x208c24u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939552), (uint8_t)GPR_U32(ctx, 0));
    // 0x208c28: 0xa78093dc  sh          $zero, -0x6C24($gp)
    ctx->pc = 0x208c28u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939612), (uint16_t)GPR_U32(ctx, 0));
    // 0x208c2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x208c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x208c30: 0xa78293e0  sh          $v0, -0x6C20($gp)
    ctx->pc = 0x208c30u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939616), (uint16_t)GPR_U32(ctx, 2));
    // 0x208c34: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x208c34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x208c38: 0xc0869ec  jal         func_21A7B0
    ctx->pc = 0x208C38u;
    SET_GPR_U32(ctx, 31, 0x208C40u);
    ctx->pc = 0x21A7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A7B0u, 0x208C38u, 0x208C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208C40u;
label_208c40:
    // 0x208c40: 0xc086afc  jal         func_21ABF0
    ctx->pc = 0x208C40u;
    SET_GPR_U32(ctx, 31, 0x208C48u);
    ctx->pc = 0x21ABF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21ABF0u, 0x208C40u, 0x208C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208C48u;
label_208c48:
    // 0x208c48: 0x3c060029  lui         $a2, 0x29
    ctx->pc = 0x208c48u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)41 << 16));
    // 0x208c4c: 0x24c6ca50  addiu       $a2, $a2, -0x35B0
    ctx->pc = 0x208c4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953552));
    // 0x208c50: 0x3c050029  lui         $a1, 0x29
    ctx->pc = 0x208c50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)41 << 16));
    // 0x208c54: 0x24a5c990  addiu       $a1, $a1, -0x3670
    ctx->pc = 0x208c54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953360));
    // 0x208c58: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x208c58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_208c5c:
    // 0x208c5c: 0x78c30000  lq          $v1, 0x0($a2)
    ctx->pc = 0x208c5cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x208c60: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x208c60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x208c64: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x208c64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x208c68: 0x7ca30000  sq          $v1, 0x0($a1)
    ctx->pc = 0x208c68u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 3));
    // 0x208c6c: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x208c6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x208c70: 0x1c80fffa  bgtz        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x208C70u;
    {
        const bool branch_taken_0x208c70 = (GPR_S64(ctx, 4) > 0);
        if (branch_taken_0x208c70) {
            ctx->pc = 0x208C5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_208c5c;
        }
    }
    ctx->pc = 0x208C78u;
    // 0x208c78: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x208c78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x208c7c: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x208c7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x208c80: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x208c80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x208c84: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x208c84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x208c88: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x208c88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x208c8c: 0x3e00008  jr          $ra
    ctx->pc = 0x208C8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x208C8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x208C94u;
    // 0x208c94: 0x0  nop
    ctx->pc = 0x208c94u;
    // NOP
    // 0x208c98: 0x0  nop
    ctx->pc = 0x208c98u;
    // NOP
    // 0x208c9c: 0x0  nop
    ctx->pc = 0x208c9cu;
    // NOP
    ctx->pc = 0x208ca0u;
}
