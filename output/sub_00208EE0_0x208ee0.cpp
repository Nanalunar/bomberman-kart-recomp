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

// Function: sub_00208EE0
// Address: 0x208ee0 - 0x209280
void sub_00208EE0_0x208ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00208EE0_0x208ee0");
#endif

    switch (ctx->pc) {
        case 0x208efcu: goto label_208efc;
        case 0x208f28u: goto label_208f28;
        case 0x208fbcu: goto label_208fbc;
        default: break;
    }

    ctx->pc = 0x208ee0u;

    // 0x208ee0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x208ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x208ee4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x208ee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x208ee8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x208ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x208eec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x208eecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x208ef0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x208ef0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208ef4: 0xc0824a0  jal         func_209280
    ctx->pc = 0x208EF4u;
    SET_GPR_U32(ctx, 31, 0x208EFCu);
    ctx->pc = 0x209280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209280u, 0x208EF4u, 0x208EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208EFCu;
label_208efc:
    // 0x208efc: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x208efcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x208f00: 0xa420c938  sh          $zero, -0x36C8($at)
    ctx->pc = 0x208f00u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x28C938u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28C938u, _value); } while (0);
    // 0x208f04: 0x3003ffff  andi        $v1, $zero, 0xFFFF
    ctx->pc = 0x208f04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)65535);
    // 0x208f08: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x208f08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x208f0c: 0xa423c958  sh          $v1, -0x36A8($at)
    ctx->pc = 0x208f0cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x28C958u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28C958u, _value); } while (0);
    // 0x208f10: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x208f10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x208f14: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x208f14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x208f18: 0xa423c978  sh          $v1, -0x3688($at)
    ctx->pc = 0x208f18u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x28C978u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28C978u, _value); } while (0);
    // 0x208f1c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x208f1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208f20: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x208F20u;
    {
        const bool branch_taken_0x208f20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x208f20) {
            ctx->pc = 0x208FA4u;
            goto label_208fa4;
        }
    }
    ctx->pc = 0x208F28u;
label_208f28:
    // 0x208f28: 0x102040  sll         $a0, $s0, 1
    ctx->pc = 0x208f28u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x208f2c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x208f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x208f30: 0x24637708  addiu       $v1, $v1, 0x7708
    ctx->pc = 0x208f30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30472));
    // 0x208f34: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x208f34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x208f38: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x208f38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x208f3c: 0x9424c978  lhu         $a0, -0x3688($at)
    ctx->pc = 0x208f3cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x28C978u));
    // 0x208f40: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x208f40u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x208f44: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x208f44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x208f48: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x208f48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x208f4c: 0xa423c978  sh          $v1, -0x3688($at)
    ctx->pc = 0x208f4cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x28C978u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28C978u, _value); } while (0);
    // 0x208f50: 0x102040  sll         $a0, $s0, 1
    ctx->pc = 0x208f50u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x208f54: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x208f54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x208f58: 0x24637700  addiu       $v1, $v1, 0x7700
    ctx->pc = 0x208f58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30464));
    // 0x208f5c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x208f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x208f60: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x208f60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x208f64: 0x9424c958  lhu         $a0, -0x36A8($at)
    ctx->pc = 0x208f64u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x28C958u));
    // 0x208f68: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x208f68u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x208f6c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x208f6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x208f70: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x208f70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x208f74: 0xa423c958  sh          $v1, -0x36A8($at)
    ctx->pc = 0x208f74u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x28C958u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28C958u, _value); } while (0);
    // 0x208f78: 0x102040  sll         $a0, $s0, 1
    ctx->pc = 0x208f78u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x208f7c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x208f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x208f80: 0x246376f8  addiu       $v1, $v1, 0x76F8
    ctx->pc = 0x208f80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30456));
    // 0x208f84: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x208f84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x208f88: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x208f88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x208f8c: 0x9424c938  lhu         $a0, -0x36C8($at)
    ctx->pc = 0x208f8cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x28C938u));
    // 0x208f90: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x208f90u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x208f94: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x208f94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x208f98: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x208f98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x208f9c: 0xa423c938  sh          $v1, -0x36C8($at)
    ctx->pc = 0x208f9cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x28C938u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28C938u, _value); } while (0);
    // 0x208fa0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x208fa0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_208fa4:
    // 0x208fa4: 0x0  nop
    ctx->pc = 0x208fa4u;
    // NOP
    // 0x208fa8: 0x1a00ffdf  blez        $s0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x208FA8u;
    {
        const bool branch_taken_0x208fa8 = (GPR_S64(ctx, 16) <= 0);
        if (branch_taken_0x208fa8) {
            ctx->pc = 0x208F28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_208f28;
        }
    }
    ctx->pc = 0x208FB0u;
    // 0x208fb0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x208fb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208fb4: 0x10000087  b           . + 4 + (0x87 << 2)
    ctx->pc = 0x208FB4u;
    {
        const bool branch_taken_0x208fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x208fb4) {
            ctx->pc = 0x2091D4u;
            goto label_2091d4;
        }
    }
    ctx->pc = 0x208FBCu;
label_208fbc:
    // 0x208fbc: 0x102040  sll         $a0, $s0, 1
    ctx->pc = 0x208fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x208fc0: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x208fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x208fc4: 0x24637708  addiu       $v1, $v1, 0x7708
    ctx->pc = 0x208fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30472));
    // 0x208fc8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x208fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x208fcc: 0x94650000  lhu         $a1, 0x0($v1)
    ctx->pc = 0x208fccu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x208fd0: 0x102040  sll         $a0, $s0, 1
    ctx->pc = 0x208fd0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x208fd4: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x208fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x208fd8: 0x2463c970  addiu       $v1, $v1, -0x3690
    ctx->pc = 0x208fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953328));
    // 0x208fdc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x208fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x208fe0: 0xa4650000  sh          $a1, 0x0($v1)
    ctx->pc = 0x208fe0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x208fe4: 0x102040  sll         $a0, $s0, 1
    ctx->pc = 0x208fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x208fe8: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x208fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x208fec: 0x24637700  addiu       $v1, $v1, 0x7700
    ctx->pc = 0x208fecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30464));
    // 0x208ff0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x208ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x208ff4: 0x94650000  lhu         $a1, 0x0($v1)
    ctx->pc = 0x208ff4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x208ff8: 0x102040  sll         $a0, $s0, 1
    ctx->pc = 0x208ff8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x208ffc: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x208ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x209000: 0x2463c950  addiu       $v1, $v1, -0x36B0
    ctx->pc = 0x209000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953296));
    // 0x209004: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x209004u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x209008: 0xa4650000  sh          $a1, 0x0($v1)
    ctx->pc = 0x209008u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x20900c: 0x102040  sll         $a0, $s0, 1
    ctx->pc = 0x20900cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x209010: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x209010u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x209014: 0x246376f8  addiu       $v1, $v1, 0x76F8
    ctx->pc = 0x209014u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30456));
    // 0x209018: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x209018u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20901c: 0x94650000  lhu         $a1, 0x0($v1)
    ctx->pc = 0x20901cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x209020: 0x102040  sll         $a0, $s0, 1
    ctx->pc = 0x209020u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x209024: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x209024u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x209028: 0x2463c930  addiu       $v1, $v1, -0x36D0
    ctx->pc = 0x209028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953264));
    // 0x20902c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20902cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x209030: 0xa4650000  sh          $a1, 0x0($v1)
    ctx->pc = 0x209030u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x209034: 0x878393e4  lh          $v1, -0x6C1C($gp)
    ctx->pc = 0x209034u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939620)));
    // 0x209038: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x209038u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20903c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20903cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x209040: 0x14600063  bnez        $v1, . + 4 + (0x63 << 2)
    ctx->pc = 0x209040u;
    {
        const bool branch_taken_0x209040 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x209040) {
            ctx->pc = 0x2091D0u;
            goto label_2091d0;
        }
    }
    ctx->pc = 0x209048u;
    // 0x209048: 0x16000061  bnez        $s0, . + 4 + (0x61 << 2)
    ctx->pc = 0x209048u;
    {
        const bool branch_taken_0x209048 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x209048) {
            ctx->pc = 0x2091D0u;
            goto label_2091d0;
        }
    }
    ctx->pc = 0x209050u;
    // 0x209050: 0x102040  sll         $a0, $s0, 1
    ctx->pc = 0x209050u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x209054: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x209054u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x209058: 0x2463c970  addiu       $v1, $v1, -0x3690
    ctx->pc = 0x209058u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953328));
    // 0x20905c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20905cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x209060: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x209060u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x209064: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x209064u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x209068: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x209068u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x20906c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x20906Cu;
    {
        const bool branch_taken_0x20906c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20906c) {
            ctx->pc = 0x209090u;
            goto label_209090;
        }
    }
    ctx->pc = 0x209074u;
    // 0x209074: 0x102040  sll         $a0, $s0, 1
    ctx->pc = 0x209074u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x209078: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x209078u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x20907c: 0x2463c970  addiu       $v1, $v1, -0x3690
    ctx->pc = 0x20907cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953328));
    // 0x209080: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x209080u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x209084: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x209084u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x209088: 0x34630020  ori         $v1, $v1, 0x20
    ctx->pc = 0x209088u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x20908c: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x20908cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
label_209090:
    // 0x209090: 0x102040  sll         $a0, $s0, 1
    ctx->pc = 0x209090u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x209094: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x209094u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x209098: 0x2463c970  addiu       $v1, $v1, -0x3690
    ctx->pc = 0x209098u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953328));
    // 0x20909c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20909cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2090a0: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x2090a0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2090a4: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x2090a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2090a8: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x2090a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2090ac: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2090ACu;
    {
        const bool branch_taken_0x2090ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2090ac) {
            ctx->pc = 0x2090D0u;
            goto label_2090d0;
        }
    }
    ctx->pc = 0x2090B4u;
    // 0x2090b4: 0x102040  sll         $a0, $s0, 1
    ctx->pc = 0x2090b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2090b8: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x2090b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x2090bc: 0x2463c970  addiu       $v1, $v1, -0x3690
    ctx->pc = 0x2090bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953328));
    // 0x2090c0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x2090c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2090c4: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x2090c4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2090c8: 0x34630040  ori         $v1, $v1, 0x40
    ctx->pc = 0x2090c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64);
    // 0x2090cc: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x2090ccu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
label_2090d0:
    // 0x2090d0: 0x102040  sll         $a0, $s0, 1
    ctx->pc = 0x2090d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2090d4: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x2090d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x2090d8: 0x2463c950  addiu       $v1, $v1, -0x36B0
    ctx->pc = 0x2090d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953296));
    // 0x2090dc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2090dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2090e0: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x2090e0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2090e4: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x2090e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2090e8: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x2090e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x2090ec: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2090ECu;
    {
        const bool branch_taken_0x2090ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2090ec) {
            ctx->pc = 0x209110u;
            goto label_209110;
        }
    }
    ctx->pc = 0x2090F4u;
    // 0x2090f4: 0x102040  sll         $a0, $s0, 1
    ctx->pc = 0x2090f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2090f8: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x2090f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x2090fc: 0x2463c950  addiu       $v1, $v1, -0x36B0
    ctx->pc = 0x2090fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953296));
    // 0x209100: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x209100u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x209104: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x209104u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x209108: 0x34630020  ori         $v1, $v1, 0x20
    ctx->pc = 0x209108u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x20910c: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x20910cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
label_209110:
    // 0x209110: 0x102040  sll         $a0, $s0, 1
    ctx->pc = 0x209110u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x209114: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x209114u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x209118: 0x2463c950  addiu       $v1, $v1, -0x36B0
    ctx->pc = 0x209118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953296));
    // 0x20911c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20911cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x209120: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x209120u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x209124: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x209124u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x209128: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x209128u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x20912c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x20912Cu;
    {
        const bool branch_taken_0x20912c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20912c) {
            ctx->pc = 0x209150u;
            goto label_209150;
        }
    }
    ctx->pc = 0x209134u;
    // 0x209134: 0x102040  sll         $a0, $s0, 1
    ctx->pc = 0x209134u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x209138: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x209138u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x20913c: 0x2463c950  addiu       $v1, $v1, -0x36B0
    ctx->pc = 0x20913cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953296));
    // 0x209140: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x209140u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x209144: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x209144u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x209148: 0x34630040  ori         $v1, $v1, 0x40
    ctx->pc = 0x209148u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64);
    // 0x20914c: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x20914cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
label_209150:
    // 0x209150: 0x102040  sll         $a0, $s0, 1
    ctx->pc = 0x209150u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x209154: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x209154u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x209158: 0x2463c930  addiu       $v1, $v1, -0x36D0
    ctx->pc = 0x209158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953264));
    // 0x20915c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20915cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x209160: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x209160u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x209164: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x209164u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x209168: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x209168u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x20916c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x20916Cu;
    {
        const bool branch_taken_0x20916c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20916c) {
            ctx->pc = 0x209190u;
            goto label_209190;
        }
    }
    ctx->pc = 0x209174u;
    // 0x209174: 0x102040  sll         $a0, $s0, 1
    ctx->pc = 0x209174u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x209178: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x209178u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x20917c: 0x2463c930  addiu       $v1, $v1, -0x36D0
    ctx->pc = 0x20917cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953264));
    // 0x209180: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x209180u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x209184: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x209184u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x209188: 0x34630020  ori         $v1, $v1, 0x20
    ctx->pc = 0x209188u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x20918c: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x20918cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
label_209190:
    // 0x209190: 0x102040  sll         $a0, $s0, 1
    ctx->pc = 0x209190u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x209194: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x209194u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x209198: 0x2463c930  addiu       $v1, $v1, -0x36D0
    ctx->pc = 0x209198u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953264));
    // 0x20919c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20919cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2091a0: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x2091a0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2091a4: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x2091a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2091a8: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x2091a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2091ac: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2091ACu;
    {
        const bool branch_taken_0x2091ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2091ac) {
            ctx->pc = 0x2091D0u;
            goto label_2091d0;
        }
    }
    ctx->pc = 0x2091B4u;
    // 0x2091b4: 0x102040  sll         $a0, $s0, 1
    ctx->pc = 0x2091b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2091b8: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x2091b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x2091bc: 0x2463c930  addiu       $v1, $v1, -0x36D0
    ctx->pc = 0x2091bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953264));
    // 0x2091c0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x2091c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2091c4: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x2091c4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2091c8: 0x34630040  ori         $v1, $v1, 0x40
    ctx->pc = 0x2091c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64);
    // 0x2091cc: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x2091ccu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
label_2091d0:
    // 0x2091d0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2091d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2091d4:
    // 0x2091d4: 0x0  nop
    ctx->pc = 0x2091d4u;
    // NOP
    // 0x2091d8: 0x878393e0  lh          $v1, -0x6C20($gp)
    ctx->pc = 0x2091d8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939616)));
    // 0x2091dc: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2091dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2091e0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2091e0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2091e4: 0x203182a  slt         $v1, $s0, $v1
    ctx->pc = 0x2091e4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2091e8: 0x1460ff74  bnez        $v1, . + 4 + (-0x8C << 2)
    ctx->pc = 0x2091E8u;
    {
        const bool branch_taken_0x2091e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2091e8) {
            ctx->pc = 0x208FBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_208fbc;
        }
    }
    ctx->pc = 0x2091F0u;
    // 0x2091f0: 0x878393dc  lh          $v1, -0x6C24($gp)
    ctx->pc = 0x2091f0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939612)));
    // 0x2091f4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2091f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2091f8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2091f8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2091fc: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x2091fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x209200: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x209200u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x209204: 0x2463c970  addiu       $v1, $v1, -0x3690
    ctx->pc = 0x209204u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953328));
    // 0x209208: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x209208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20920c: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x20920cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x209210: 0xa7839464  sh          $v1, -0x6B9C($gp)
    ctx->pc = 0x209210u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939748), (uint16_t)GPR_U32(ctx, 3));
    // 0x209214: 0x878393dc  lh          $v1, -0x6C24($gp)
    ctx->pc = 0x209214u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939612)));
    // 0x209218: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x209218u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20921c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20921cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x209220: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x209220u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x209224: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x209224u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x209228: 0x2463c950  addiu       $v1, $v1, -0x36B0
    ctx->pc = 0x209228u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953296));
    // 0x20922c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20922cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x209230: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x209230u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x209234: 0xa7839460  sh          $v1, -0x6BA0($gp)
    ctx->pc = 0x209234u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939744), (uint16_t)GPR_U32(ctx, 3));
    // 0x209238: 0x878393dc  lh          $v1, -0x6C24($gp)
    ctx->pc = 0x209238u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939612)));
    // 0x20923c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20923cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x209240: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x209240u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x209244: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x209244u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x209248: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x209248u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x20924c: 0x2463c930  addiu       $v1, $v1, -0x36D0
    ctx->pc = 0x20924cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953264));
    // 0x209250: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x209250u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x209254: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x209254u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x209258: 0xa783945c  sh          $v1, -0x6BA4($gp)
    ctx->pc = 0x209258u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939740), (uint16_t)GPR_U32(ctx, 3));
    // 0x20925c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x20925cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x209260: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x209260u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x209264: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x209264u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x209268: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x209268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x20926c: 0x3e00008  jr          $ra
    ctx->pc = 0x20926Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20926Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x209274u;
    // 0x209274: 0x0  nop
    ctx->pc = 0x209274u;
    // NOP
    // 0x209278: 0x0  nop
    ctx->pc = 0x209278u;
    // NOP
    // 0x20927c: 0x0  nop
    ctx->pc = 0x20927cu;
    // NOP
    ctx->pc = 0x209280u;
}
