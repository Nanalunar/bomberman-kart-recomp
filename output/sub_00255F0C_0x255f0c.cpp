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

// Function: sub_00255F0C
// Address: 0x255f0c - 0x255fe0
void sub_00255F0C_0x255f0c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00255F0C_0x255f0c");
#endif

    switch (ctx->pc) {
        case 0x255f2cu: goto label_255f2c;
        case 0x255f40u: goto label_255f40;
        default: break;
    }

    ctx->pc = 0x255f0cu;

    // 0x255f0c: 0x30303532  andi        $s0, $at, 0x3532
    ctx->pc = 0x255f0cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 1) & (uint64_t)(uint16_t)13618);
    // 0x255f10: 0x0  nop
    ctx->pc = 0x255f10u;
    // NOP
    // 0x255f14: 0x2c2280  .word       0x002C2280                   # sll         $a0, $t4, 10 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x255f14u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 12), 10));
    // 0x255f18: 0x0  nop
    ctx->pc = 0x255f18u;
    // NOP
    // 0x255f1c: 0x0  nop
    ctx->pc = 0x255f1cu;
    // NOP
    // 0x255f20: 0x0  nop
    ctx->pc = 0x255f20u;
    // NOP
    // 0x255f24: 0x1034e8  .word       0x001034E8                   # mfsa        $a2 # 001004C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x255f24u;
    SET_GPR_U32(ctx, 6, ctx->sa);
    // 0x255f28: 0x0  nop
    ctx->pc = 0x255f28u;
    // NOP
label_255f2c:
    // 0x255f2c: 0x0  nop
    ctx->pc = 0x255f2cu;
    // NOP
    // 0x255f30: 0x0  nop
    ctx->pc = 0x255f30u;
    // NOP
    // 0x255f34: 0x0  nop
    ctx->pc = 0x255f34u;
    // NOP
    // 0x255f38: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x255f38u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x255f3c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x255f3cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_255f40:
    // 0x255f40: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x255f40u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x255f44: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x255f44u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x255f48: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x255f48u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x255f4c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x255f4cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x255f50: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x255f50u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x255f54: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x255f54u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x255f58: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x255f58u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x255f5c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x255f5cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x255f60: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x255f60u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x255f64: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x255f64u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x255f68: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x255f68u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x255f6c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x255f6cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x255f70: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x255f70u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x255f74: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x255f74u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x255f78: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x255f78u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x255f7c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x255f7cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x255f80: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x255f80u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x255f84: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x255f84u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x255f88: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x255f88u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x255f8c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x255f8cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x255f90: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x255f90u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x255f94: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x255f94u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x255f98: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x255f98u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x255f9c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x255f9cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x255fa0: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x255fa0u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x255fa4: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x255fa4u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x255fa8: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x255fa8u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x255fac: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x255facu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x255fb0: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x255fb0u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x255fb4: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x255fb4u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x255fb8: 0x0  nop
    ctx->pc = 0x255fb8u;
    // NOP
    // 0x255fbc: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x255fbcu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x255fc0: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x255fc0u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x255fc4: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x255fc4u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x255fc8: 0x271518  .word       0x00271518                   # mult        $v0, $at, $a3 # 00000500 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x255fc8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 1) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x255fcc: 0x0  nop
    ctx->pc = 0x255fccu;
    // NOP
    // 0x255fd0: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x255fd0u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x255fd4: 0x0  nop
    ctx->pc = 0x255fd4u;
    // NOP
    // 0x255fd8: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x255fd8u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x255fdc: 0x271520  .word       0x00271520                   # add         $v0, $at, $a3 # 00000500 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x255fdcu;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 7);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 2, (int32_t)result);     } }
    ctx->pc = 0x255fe0u;
}
