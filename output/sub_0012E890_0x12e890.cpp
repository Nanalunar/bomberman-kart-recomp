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

// Function: sub_0012E890
// Address: 0x12e890 - 0x12ec60
void sub_0012E890_0x12e890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012E890_0x12e890");
#endif

    switch (ctx->pc) {
        case 0x12e8c4u: goto label_12e8c4;
        case 0x12e8d0u: goto label_12e8d0;
        case 0x12e8d8u: goto label_12e8d8;
        case 0x12e8f8u: goto label_12e8f8;
        case 0x12e904u: goto label_12e904;
        case 0x12e90cu: goto label_12e90c;
        case 0x12e9a8u: goto label_12e9a8;
        case 0x12eb10u: goto label_12eb10;
        case 0x12eb24u: goto label_12eb24;
        case 0x12ec00u: goto label_12ec00;
        case 0x12ec1cu: goto label_12ec1c;
        case 0x12ec28u: goto label_12ec28;
        default: break;
    }

    ctx->pc = 0x12e890u;

    // 0x12e890: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x12e890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x12e894: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x12e894u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e898: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x12e898u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x12e89c: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x12e89cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x12e8a0: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x12e8a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x12e8a4: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x12e8a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x12e8a8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x12e8a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x12e8ac: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x12e8acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x12e8b0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x12e8b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x12e8b4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x12e8b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x12e8b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12e8b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12e8bc: 0xc042c88  jal         func_10B220
    ctx->pc = 0x12E8BCu;
    SET_GPR_U32(ctx, 31, 0x12E8C4u);
    ctx->pc = 0x12E8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E8BCu;
    // 0x12e8c0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10B220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10B220u, 0x12E8BCu, 0x12E8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E8C4u;
label_12e8c4:
    // 0x12e8c4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x12e8c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12e8c8: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x12E8C8u;
    {
        const bool branch_taken_0x12e8c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x12e8c8) {
            ctx->pc = 0x12E8ECu;
            goto label_12e8ec;
        }
    }
    ctx->pc = 0x12E8D0u;
label_12e8d0:
    // 0x12e8d0: 0xc042c88  jal         func_10B220
    ctx->pc = 0x12E8D0u;
    SET_GPR_U32(ctx, 31, 0x12E8D8u);
    ctx->pc = 0x12E8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E8D0u;
    // 0x12e8d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10B220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10B220u, 0x12E8D0u, 0x12E8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E8D8u;
label_12e8d8:
    // 0x12e8d8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x12e8d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12e8dc: 0x0  nop
    ctx->pc = 0x12e8dcu;
    // NOP
    // 0x12e8e0: 0x0  nop
    ctx->pc = 0x12e8e0u;
    // NOP
    // 0x12e8e4: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x12E8E4u;
    {
        const bool branch_taken_0x12e8e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x12e8e4) {
            ctx->pc = 0x12E8D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12e8d0;
        }
    }
    ctx->pc = 0x12E8ECu;
label_12e8ec:
    // 0x12e8ec: 0x0  nop
    ctx->pc = 0x12e8ecu;
    // NOP
    // 0x12e8f0: 0xc043132  jal         func_10C4C8
    ctx->pc = 0x12E8F0u;
    SET_GPR_U32(ctx, 31, 0x12E8F8u);
    ctx->pc = 0x10C4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10C4C8u, 0x12E8F0u, 0x12E8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E8F8u;
label_12e8f8:
    // 0x12e8f8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x12e8f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12e8fc: 0x10430009  beq         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x12E8FCu;
    {
        const bool branch_taken_0x12e8fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x12e8fc) {
            ctx->pc = 0x12E924u;
            goto label_12e924;
        }
    }
    ctx->pc = 0x12E904u;
label_12e904:
    // 0x12e904: 0xc043132  jal         func_10C4C8
    ctx->pc = 0x12E904u;
    SET_GPR_U32(ctx, 31, 0x12E90Cu);
    ctx->pc = 0x10C4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10C4C8u, 0x12E904u, 0x12E90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E90Cu;
label_12e90c:
    // 0x12e90c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x12e90cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12e910: 0x0  nop
    ctx->pc = 0x12e910u;
    // NOP
    // 0x12e914: 0x0  nop
    ctx->pc = 0x12e914u;
    // NOP
    // 0x12e918: 0x0  nop
    ctx->pc = 0x12e918u;
    // NOP
    // 0x12e91c: 0x1443fff9  bne         $v0, $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x12E91Cu;
    {
        const bool branch_taken_0x12e91c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x12e91c) {
            ctx->pc = 0x12E904u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12e904;
        }
    }
    ctx->pc = 0x12E924u;
label_12e924:
    // 0x12e924: 0x0  nop
    ctx->pc = 0x12e924u;
    // NOP
    // 0x12e928: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x12e928u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x12e92c: 0xac202930  sw          $zero, 0x2930($at)
    ctx->pc = 0x12e92cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A2930u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A2930u, _value); } while (0);
    // 0x12e930: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x12e930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12e934: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x12e934u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12e938: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x12e938u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x12e93c: 0xa4262936  sh          $a2, 0x2936($at)
    ctx->pc = 0x12e93cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x2A2936u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2A2936u, _value); } while (0);
    // 0x12e940: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x12e940u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e944: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x12e944u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x12e948: 0xa3808f54  sb          $zero, -0x70AC($gp)
    ctx->pc = 0x12e948u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938452), (uint8_t)GPR_U32(ctx, 0));
    // 0x12e94c: 0xa4202934  sh          $zero, 0x2934($at)
    ctx->pc = 0x12e94cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A2934u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2A2934u, _value); } while (0);
    // 0x12e950: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x12e950u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e954: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x12e954u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x12e958: 0xa3808f50  sb          $zero, -0x70B0($gp)
    ctx->pc = 0x12e958u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938448), (uint8_t)GPR_U32(ctx, 0));
    // 0x12e95c: 0xac20293c  sw          $zero, 0x293C($at)
    ctx->pc = 0x12e95cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A293Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A293Cu, _value); } while (0);
    // 0x12e960: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x12e960u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e964: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x12e964u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x12e968: 0xa3828f58  sb          $v0, -0x70A8($gp)
    ctx->pc = 0x12e968u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938456), (uint8_t)GPR_U32(ctx, 2));
    // 0x12e96c: 0xa4262942  sh          $a2, 0x2942($at)
    ctx->pc = 0x12e96cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x2A2942u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2A2942u, _value); } while (0);
    // 0x12e970: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x12e970u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e974: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x12e974u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x12e978: 0xaf828f20  sw          $v0, -0x70E0($gp)
    ctx->pc = 0x12e978u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938400), GPR_U32(ctx, 2));
    // 0x12e97c: 0xa3808f4c  sb          $zero, -0x70B4($gp)
    ctx->pc = 0x12e97cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938444), (uint8_t)GPR_U32(ctx, 0));
    // 0x12e980: 0xa4202940  sh          $zero, 0x2940($at)
    ctx->pc = 0x12e980u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A2940u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2A2940u, _value); } while (0);
    // 0x12e984: 0x3c05002a  lui         $a1, 0x2A
    ctx->pc = 0x12e984u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)42 << 16));
    // 0x12e988: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x12e988u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x12e98c: 0x24a52a30  addiu       $a1, $a1, 0x2A30
    ctx->pc = 0x12e98cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10800));
    // 0x12e990: 0x24842900  addiu       $a0, $a0, 0x2900
    ctx->pc = 0x12e990u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10496));
    // 0x12e994: 0x27839000  addiu       $v1, $gp, -0x7000
    ctx->pc = 0x12e994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938624));
    // 0x12e998: 0x27828ff8  addiu       $v0, $gp, -0x7008
    ctx->pc = 0x12e998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938616));
    // 0x12e99c: 0x27968ff0  addiu       $s6, $gp, -0x7010
    ctx->pc = 0x12e99cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938608));
    // 0x12e9a0: 0x27978fe8  addiu       $s7, $gp, -0x7018
    ctx->pc = 0x12e9a0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938600));
    // 0x12e9a4: 0x279e8fe0  addiu       $fp, $gp, -0x7020
    ctx->pc = 0x12e9a4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938592));
label_12e9a8:
    // 0x12e9a8: 0xa86021  addu        $t4, $a1, $t0
    ctx->pc = 0x12e9a8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x12e9ac: 0x898821  addu        $s1, $a0, $t1
    ctx->pc = 0x12e9acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    // 0x12e9b0: 0x1805821  addu        $t3, $t4, $zero
    ctx->pc = 0x12e9b0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 0)));
    // 0x12e9b4: 0x27928fc0  addiu       $s2, $gp, -0x7040
    ctx->pc = 0x12e9b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938560));
    // 0x12e9b8: 0xa1600000  sb          $zero, 0x0($t3)
    ctx->pc = 0x12e9b8u;
    WRITE8(ADD32(GPR_U32(ctx, 11), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x12e9bc: 0x24aa821  addu        $s5, $s2, $t2
    ctx->pc = 0x12e9bcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 10)));
    // 0x12e9c0: 0xa1800001  sb          $zero, 0x1($t4)
    ctx->pc = 0x12e9c0u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x12e9c4: 0x278b8fd8  addiu       $t3, $gp, -0x7028
    ctx->pc = 0x12e9c4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938584));
    // 0x12e9c8: 0xa1800002  sb          $zero, 0x2($t4)
    ctx->pc = 0x12e9c8u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x12e9cc: 0x16a6821  addu        $t5, $t3, $t2
    ctx->pc = 0x12e9ccu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 10)));
    // 0x12e9d0: 0xa1800003  sb          $zero, 0x3($t4)
    ctx->pc = 0x12e9d0u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x12e9d4: 0x27928fb8  addiu       $s2, $gp, -0x7048
    ctx->pc = 0x12e9d4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938552));
    // 0x12e9d8: 0xa1800004  sb          $zero, 0x4($t4)
    ctx->pc = 0x12e9d8u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x12e9dc: 0x24aa021  addu        $s4, $s2, $t2
    ctx->pc = 0x12e9dcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 10)));
    // 0x12e9e0: 0xa1800005  sb          $zero, 0x5($t4)
    ctx->pc = 0x12e9e0u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x12e9e4: 0x278b8fd0  addiu       $t3, $gp, -0x7030
    ctx->pc = 0x12e9e4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938576));
    // 0x12e9e8: 0xa6200000  sh          $zero, 0x0($s1)
    ctx->pc = 0x12e9e8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x12e9ec: 0x16a6021  addu        $t4, $t3, $t2
    ctx->pc = 0x12e9ecu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 10)));
    // 0x12e9f0: 0xa6200002  sh          $zero, 0x2($s1)
    ctx->pc = 0x12e9f0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2), (uint16_t)GPR_U32(ctx, 0));
    // 0x12e9f4: 0x278b8fc8  addiu       $t3, $gp, -0x7038
    ctx->pc = 0x12e9f4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938568));
    // 0x12e9f8: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x12e9f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x12e9fc: 0x27928fb0  addiu       $s2, $gp, -0x7050
    ctx->pc = 0x12e9fcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938544));
    // 0x12ea00: 0xa6260008  sh          $a2, 0x8($s1)
    ctx->pc = 0x12ea00u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 8), (uint16_t)GPR_U32(ctx, 6));
    // 0x12ea04: 0x24a9821  addu        $s3, $s2, $t2
    ctx->pc = 0x12ea04u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 10)));
    // 0x12ea08: 0xa220000a  sb          $zero, 0xA($s1)
    ctx->pc = 0x12ea08u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 10), (uint8_t)GPR_U32(ctx, 0));
    // 0x12ea0c: 0x27928fa8  addiu       $s2, $gp, -0x7058
    ctx->pc = 0x12ea0cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938536));
    // 0x12ea10: 0xa220000b  sb          $zero, 0xB($s1)
    ctx->pc = 0x12ea10u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 11), (uint8_t)GPR_U32(ctx, 0));
    // 0x12ea14: 0x6a8021  addu        $s0, $v1, $t2
    ctx->pc = 0x12ea14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x12ea18: 0xa6000000  sh          $zero, 0x0($s0)
    ctx->pc = 0x12ea18u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x12ea1c: 0x4ac821  addu        $t9, $v0, $t2
    ctx->pc = 0x12ea1cu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x12ea20: 0xa7200000  sh          $zero, 0x0($t9)
    ctx->pc = 0x12ea20u;
    WRITE16(ADD32(GPR_U32(ctx, 25), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x12ea24: 0x2cac021  addu        $t8, $s6, $t2
    ctx->pc = 0x12ea24u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 10)));
    // 0x12ea28: 0xa7000000  sh          $zero, 0x0($t8)
    ctx->pc = 0x12ea28u;
    WRITE16(ADD32(GPR_U32(ctx, 24), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x12ea2c: 0x2ea7821  addu        $t7, $s7, $t2
    ctx->pc = 0x12ea2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 10)));
    // 0x12ea30: 0xa5e00000  sh          $zero, 0x0($t7)
    ctx->pc = 0x12ea30u;
    WRITE16(ADD32(GPR_U32(ctx, 15), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x12ea34: 0x3ca7021  addu        $t6, $fp, $t2
    ctx->pc = 0x12ea34u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 10)));
    // 0x12ea38: 0xa5c00000  sh          $zero, 0x0($t6)
    ctx->pc = 0x12ea38u;
    WRITE16(ADD32(GPR_U32(ctx, 14), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x12ea3c: 0x27918fa0  addiu       $s1, $gp, -0x7060
    ctx->pc = 0x12ea3cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938528));
    // 0x12ea40: 0xa5a00000  sh          $zero, 0x0($t5)
    ctx->pc = 0x12ea40u;
    WRITE16(ADD32(GPR_U32(ctx, 13), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x12ea44: 0x27908f98  addiu       $s0, $gp, -0x7068
    ctx->pc = 0x12ea44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938520));
    // 0x12ea48: 0xa5800000  sh          $zero, 0x0($t4)
    ctx->pc = 0x12ea48u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x12ea4c: 0x16a5821  addu        $t3, $t3, $t2
    ctx->pc = 0x12ea4cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 10)));
    // 0x12ea50: 0xa5600000  sh          $zero, 0x0($t3)
    ctx->pc = 0x12ea50u;
    WRITE16(ADD32(GPR_U32(ctx, 11), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x12ea54: 0x27998f90  addiu       $t9, $gp, -0x7070
    ctx->pc = 0x12ea54u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938512));
    // 0x12ea58: 0xa6a00000  sh          $zero, 0x0($s5)
    ctx->pc = 0x12ea58u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x12ea5c: 0x27988f88  addiu       $t8, $gp, -0x7078
    ctx->pc = 0x12ea5cu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938504));
    // 0x12ea60: 0xa6800000  sh          $zero, 0x0($s4)
    ctx->pc = 0x12ea60u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x12ea64: 0x278f8f80  addiu       $t7, $gp, -0x7080
    ctx->pc = 0x12ea64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938496));
    // 0x12ea68: 0x24a9021  addu        $s2, $s2, $t2
    ctx->pc = 0x12ea68u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 10)));
    // 0x12ea6c: 0xa6600000  sh          $zero, 0x0($s3)
    ctx->pc = 0x12ea6cu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x12ea70: 0x22a8821  addu        $s1, $s1, $t2
    ctx->pc = 0x12ea70u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 10)));
    // 0x12ea74: 0xa6400000  sh          $zero, 0x0($s2)
    ctx->pc = 0x12ea74u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x12ea78: 0x20a8021  addu        $s0, $s0, $t2
    ctx->pc = 0x12ea78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 10)));
    // 0x12ea7c: 0xa6200000  sh          $zero, 0x0($s1)
    ctx->pc = 0x12ea7cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x12ea80: 0x32ac821  addu        $t9, $t9, $t2
    ctx->pc = 0x12ea80u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 10)));
    // 0x12ea84: 0xa6000000  sh          $zero, 0x0($s0)
    ctx->pc = 0x12ea84u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x12ea88: 0x30ac021  addu        $t8, $t8, $t2
    ctx->pc = 0x12ea88u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 10)));
    // 0x12ea8c: 0xa7200000  sh          $zero, 0x0($t9)
    ctx->pc = 0x12ea8cu;
    WRITE16(ADD32(GPR_U32(ctx, 25), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x12ea90: 0x278e8f78  addiu       $t6, $gp, -0x7088
    ctx->pc = 0x12ea90u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938488));
    // 0x12ea94: 0x1ea7821  addu        $t7, $t7, $t2
    ctx->pc = 0x12ea94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 10)));
    // 0x12ea98: 0xa7000000  sh          $zero, 0x0($t8)
    ctx->pc = 0x12ea98u;
    WRITE16(ADD32(GPR_U32(ctx, 24), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x12ea9c: 0x278d8f70  addiu       $t5, $gp, -0x7090
    ctx->pc = 0x12ea9cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938480));
    // 0x12eaa0: 0x278c8f68  addiu       $t4, $gp, -0x7098
    ctx->pc = 0x12eaa0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938472));
    // 0x12eaa4: 0x278b8f48  addiu       $t3, $gp, -0x70B8
    ctx->pc = 0x12eaa4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938440));
    // 0x12eaa8: 0x1675821  addu        $t3, $t3, $a3
    ctx->pc = 0x12eaa8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 7)));
    // 0x12eaac: 0x1ca7021  addu        $t6, $t6, $t2
    ctx->pc = 0x12eaacu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 10)));
    // 0x12eab0: 0xa5e00000  sh          $zero, 0x0($t7)
    ctx->pc = 0x12eab0u;
    WRITE16(ADD32(GPR_U32(ctx, 15), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x12eab4: 0x27958f38  addiu       $s5, $gp, -0x70C8
    ctx->pc = 0x12eab4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938424));
    // 0x12eab8: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x12eab8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x12eabc: 0x1aa6821  addu        $t5, $t5, $t2
    ctx->pc = 0x12eabcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 10)));
    // 0x12eac0: 0xa5c00000  sh          $zero, 0x0($t6)
    ctx->pc = 0x12eac0u;
    WRITE16(ADD32(GPR_U32(ctx, 14), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x12eac4: 0x18a6021  addu        $t4, $t4, $t2
    ctx->pc = 0x12eac4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 10)));
    // 0x12eac8: 0xa5a00000  sh          $zero, 0x0($t5)
    ctx->pc = 0x12eac8u;
    WRITE16(ADD32(GPR_U32(ctx, 13), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x12eacc: 0x2aaa821  addu        $s5, $s5, $t2
    ctx->pc = 0x12eaccu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 10)));
    // 0x12ead0: 0xa5800000  sh          $zero, 0x0($t4)
    ctx->pc = 0x12ead0u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x12ead4: 0x28f00004  slti        $s0, $a3, 0x4
    ctx->pc = 0x12ead4u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x12ead8: 0xa1600000  sb          $zero, 0x0($t3)
    ctx->pc = 0x12ead8u;
    WRITE8(ADD32(GPR_U32(ctx, 11), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x12eadc: 0x25080006  addiu       $t0, $t0, 0x6
    ctx->pc = 0x12eadcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 6));
    // 0x12eae0: 0x2529000c  addiu       $t1, $t1, 0xC
    ctx->pc = 0x12eae0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 12));
    // 0x12eae4: 0x254a0002  addiu       $t2, $t2, 0x2
    ctx->pc = 0x12eae4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 2));
    // 0x12eae8: 0x1600ffaf  bnez        $s0, . + 4 + (-0x51 << 2)
    ctx->pc = 0x12EAE8u;
    {
        const bool branch_taken_0x12eae8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x12EAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12EAE8u;
        // 0x12eaec: 0xa6a00000  sh          $zero, 0x0($s5) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 21), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12eae8) {
            ctx->pc = 0x12E9A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12e9a8;
        }
    }
    ctx->pc = 0x12EAF0u;
    // 0x12eaf0: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x12eaf0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12eaf4: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x12eaf4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12eaf8: 0x3c08002a  lui         $t0, 0x2A
    ctx->pc = 0x12eaf8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)42 << 16));
    // 0x12eafc: 0x3c06002a  lui         $a2, 0x2A
    ctx->pc = 0x12eafcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)42 << 16));
    // 0x12eb00: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x12eb00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x12eb04: 0x25083090  addiu       $t0, $t0, 0x3090
    ctx->pc = 0x12eb04u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 12432));
    // 0x12eb08: 0x24c63010  addiu       $a2, $a2, 0x3010
    ctx->pc = 0x12eb08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12304));
    // 0x12eb0c: 0x24842f90  addiu       $a0, $a0, 0x2F90
    ctx->pc = 0x12eb0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12176));
label_12eb10:
    // 0x12eb10: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x12eb10u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12eb14: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x12eb14u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12eb18: 0x10b3821  addu        $a3, $t0, $t3
    ctx->pc = 0x12eb18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 11)));
    // 0x12eb1c: 0xcb2821  addu        $a1, $a2, $t3
    ctx->pc = 0x12eb1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 11)));
    // 0x12eb20: 0x8b1821  addu        $v1, $a0, $t3
    ctx->pc = 0x12eb20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 11)));
label_12eb24:
    // 0x12eb24: 0x0  nop
    ctx->pc = 0x12eb24u;
    // NOP
    // 0x12eb28: 0x1476021  addu        $t4, $t2, $a3
    ctx->pc = 0x12eb28u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 7)));
    // 0x12eb2c: 0xa5800000  sh          $zero, 0x0($t4)
    ctx->pc = 0x12eb2cu;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x12eb30: 0x1456821  addu        $t5, $t2, $a1
    ctx->pc = 0x12eb30u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 5)));
    // 0x12eb34: 0x1437021  addu        $t6, $t2, $v1
    ctx->pc = 0x12eb34u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
    // 0x12eb38: 0xa5a00000  sh          $zero, 0x0($t5)
    ctx->pc = 0x12eb38u;
    WRITE16(ADD32(GPR_U32(ctx, 13), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x12eb3c: 0xa5c00000  sh          $zero, 0x0($t6)
    ctx->pc = 0x12eb3cu;
    WRITE16(ADD32(GPR_U32(ctx, 14), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x12eb40: 0x25290008  addiu       $t1, $t1, 0x8
    ctx->pc = 0x12eb40u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 8));
    // 0x12eb44: 0xa5800002  sh          $zero, 0x2($t4)
    ctx->pc = 0x12eb44u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 0));
    // 0x12eb48: 0x29220010  slti        $v0, $t1, 0x10
    ctx->pc = 0x12eb48u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x12eb4c: 0xa5a00002  sh          $zero, 0x2($t5)
    ctx->pc = 0x12eb4cu;
    WRITE16(ADD32(GPR_U32(ctx, 13), 2), (uint16_t)GPR_U32(ctx, 0));
    // 0x12eb50: 0x254a0010  addiu       $t2, $t2, 0x10
    ctx->pc = 0x12eb50u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 16));
    // 0x12eb54: 0xa5c00002  sh          $zero, 0x2($t6)
    ctx->pc = 0x12eb54u;
    WRITE16(ADD32(GPR_U32(ctx, 14), 2), (uint16_t)GPR_U32(ctx, 0));
    // 0x12eb58: 0xa5800004  sh          $zero, 0x4($t4)
    ctx->pc = 0x12eb58u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x12eb5c: 0xa5a00004  sh          $zero, 0x4($t5)
    ctx->pc = 0x12eb5cu;
    WRITE16(ADD32(GPR_U32(ctx, 13), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x12eb60: 0xa5c00004  sh          $zero, 0x4($t6)
    ctx->pc = 0x12eb60u;
    WRITE16(ADD32(GPR_U32(ctx, 14), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x12eb64: 0xa5800006  sh          $zero, 0x6($t4)
    ctx->pc = 0x12eb64u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 6), (uint16_t)GPR_U32(ctx, 0));
    // 0x12eb68: 0xa5a00006  sh          $zero, 0x6($t5)
    ctx->pc = 0x12eb68u;
    WRITE16(ADD32(GPR_U32(ctx, 13), 6), (uint16_t)GPR_U32(ctx, 0));
    // 0x12eb6c: 0xa5c00006  sh          $zero, 0x6($t6)
    ctx->pc = 0x12eb6cu;
    WRITE16(ADD32(GPR_U32(ctx, 14), 6), (uint16_t)GPR_U32(ctx, 0));
    // 0x12eb70: 0xa5800008  sh          $zero, 0x8($t4)
    ctx->pc = 0x12eb70u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 8), (uint16_t)GPR_U32(ctx, 0));
    // 0x12eb74: 0xa5a00008  sh          $zero, 0x8($t5)
    ctx->pc = 0x12eb74u;
    WRITE16(ADD32(GPR_U32(ctx, 13), 8), (uint16_t)GPR_U32(ctx, 0));
    // 0x12eb78: 0xa5c00008  sh          $zero, 0x8($t6)
    ctx->pc = 0x12eb78u;
    WRITE16(ADD32(GPR_U32(ctx, 14), 8), (uint16_t)GPR_U32(ctx, 0));
    // 0x12eb7c: 0xa580000a  sh          $zero, 0xA($t4)
    ctx->pc = 0x12eb7cu;
    WRITE16(ADD32(GPR_U32(ctx, 12), 10), (uint16_t)GPR_U32(ctx, 0));
    // 0x12eb80: 0xa5a0000a  sh          $zero, 0xA($t5)
    ctx->pc = 0x12eb80u;
    WRITE16(ADD32(GPR_U32(ctx, 13), 10), (uint16_t)GPR_U32(ctx, 0));
    // 0x12eb84: 0xa5c0000a  sh          $zero, 0xA($t6)
    ctx->pc = 0x12eb84u;
    WRITE16(ADD32(GPR_U32(ctx, 14), 10), (uint16_t)GPR_U32(ctx, 0));
    // 0x12eb88: 0xa580000c  sh          $zero, 0xC($t4)
    ctx->pc = 0x12eb88u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 12), (uint16_t)GPR_U32(ctx, 0));
    // 0x12eb8c: 0xa5a0000c  sh          $zero, 0xC($t5)
    ctx->pc = 0x12eb8cu;
    WRITE16(ADD32(GPR_U32(ctx, 13), 12), (uint16_t)GPR_U32(ctx, 0));
    // 0x12eb90: 0xa5c0000c  sh          $zero, 0xC($t6)
    ctx->pc = 0x12eb90u;
    WRITE16(ADD32(GPR_U32(ctx, 14), 12), (uint16_t)GPR_U32(ctx, 0));
    // 0x12eb94: 0xa580000e  sh          $zero, 0xE($t4)
    ctx->pc = 0x12eb94u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 14), (uint16_t)GPR_U32(ctx, 0));
    // 0x12eb98: 0xa5a0000e  sh          $zero, 0xE($t5)
    ctx->pc = 0x12eb98u;
    WRITE16(ADD32(GPR_U32(ctx, 13), 14), (uint16_t)GPR_U32(ctx, 0));
    // 0x12eb9c: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x12EB9Cu;
    {
        const bool branch_taken_0x12eb9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12EBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12EB9Cu;
        // 0x12eba0: 0xa5c0000e  sh          $zero, 0xE($t6) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 14), 14), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12eb9c) {
            ctx->pc = 0x12EB24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12eb24;
        }
    }
    ctx->pc = 0x12EBA4u;
    // 0x12eba4: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x12eba4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x12eba8: 0x29e20004  slti        $v0, $t7, 0x4
    ctx->pc = 0x12eba8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x12ebac: 0x1440ffd8  bnez        $v0, . + 4 + (-0x28 << 2)
    ctx->pc = 0x12EBACu;
    {
        const bool branch_taken_0x12ebac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12EBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12EBACu;
        // 0x12ebb0: 0x256b0020  addiu       $t3, $t3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ebac) {
            ctx->pc = 0x12EB10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12eb10;
        }
    }
    ctx->pc = 0x12EBB4u;
    // 0x12ebb4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x12ebb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x12ebb8: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x12ebb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x12ebbc: 0xaf828f2c  sw          $v0, -0x70D4($gp)
    ctx->pc = 0x12ebbcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938412), GPR_U32(ctx, 2));
    // 0x12ebc0: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x12ebc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x12ebc4: 0xaf808f24  sw          $zero, -0x70DC($gp)
    ctx->pc = 0x12ebc4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938404), GPR_U32(ctx, 0));
    // 0x12ebc8: 0xaf828f28  sw          $v0, -0x70D8($gp)
    ctx->pc = 0x12ebc8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938408), GPR_U32(ctx, 2));
    // 0x12ebcc: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x12ebccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x12ebd0: 0x2442d220  addiu       $v0, $v0, -0x2DE0
    ctx->pc = 0x12ebd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955552));
    // 0x12ebd4: 0xafa200a4  sw          $v0, 0xA4($sp)
    ctx->pc = 0x12ebd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 2));
    // 0x12ebd8: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x12ebd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x12ebdc: 0x24423120  addiu       $v0, $v0, 0x3120
    ctx->pc = 0x12ebdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12576));
    // 0x12ebe0: 0xafa200a8  sw          $v0, 0xA8($sp)
    ctx->pc = 0x12ebe0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 2));
    // 0x12ebe4: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x12ebe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x12ebe8: 0xafa200ac  sw          $v0, 0xAC($sp)
    ctx->pc = 0x12ebe8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 2));
    // 0x12ebec: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x12ebecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x12ebf0: 0xafa200b4  sw          $v0, 0xB4($sp)
    ctx->pc = 0x12ebf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 2));
    // 0x12ebf4: 0x27820000  addiu       $v0, $gp, 0x0
    ctx->pc = 0x12ebf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 0));
    // 0x12ebf8: 0xc0406a8  jal         func_101AA0
    ctx->pc = 0x12EBF8u;
    SET_GPR_U32(ctx, 31, 0x12EC00u);
    ctx->pc = 0x12EBFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12EBF8u;
    // 0x12ebfc: 0xafa200b0  sw          $v0, 0xB0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101AA0u, 0x12EBF8u, 0x12EC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EC00u;
label_12ec00:
    // 0x12ec00: 0xaf828f60  sw          $v0, -0x70A0($gp)
    ctx->pc = 0x12ec00u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938464), GPR_U32(ctx, 2));
    // 0x12ec04: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x12ec04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x12ec08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x12ec08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12ec0c: 0x24845120  addiu       $a0, $a0, 0x5120
    ctx->pc = 0x12ec0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20768));
    // 0x12ec10: 0xaf828f5c  sw          $v0, -0x70A4($gp)
    ctx->pc = 0x12ec10u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938460), GPR_U32(ctx, 2));
    // 0x12ec14: 0xc044b78  jal         func_112DE0
    ctx->pc = 0x12EC14u;
    SET_GPR_U32(ctx, 31, 0x12EC1Cu);
    ctx->pc = 0x12EC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12EC14u;
    // 0x12ec18: 0x2405002d  addiu       $a1, $zero, 0x2D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112DE0u, 0x12EC14u, 0x12EC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EC1Cu;
label_12ec1c:
    // 0x12ec1c: 0x8f848f60  lw          $a0, -0x70A0($gp)
    ctx->pc = 0x12ec1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938464)));
    // 0x12ec20: 0xc0406b0  jal         func_101AC0
    ctx->pc = 0x12EC20u;
    SET_GPR_U32(ctx, 31, 0x12EC28u);
    ctx->pc = 0x12EC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12EC20u;
    // 0x12ec24: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101AC0u, 0x12EC20u, 0x12EC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EC28u;
label_12ec28:
    // 0x12ec28: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x12ec28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x12ec2c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x12ec2cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x12ec30: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x12ec30u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x12ec34: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x12ec34u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x12ec38: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x12ec38u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x12ec3c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x12ec3cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x12ec40: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x12ec40u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12ec44: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x12ec44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12ec48: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12ec48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12ec4c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12ec4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12ec50: 0x3e00008  jr          $ra
    ctx->pc = 0x12EC50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12EC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12EC50u;
        // 0x12ec54: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12EC50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12EC58u;
    // 0x12ec58: 0x0  nop
    ctx->pc = 0x12ec58u;
    // NOP
    // 0x12ec5c: 0x0  nop
    ctx->pc = 0x12ec5cu;
    // NOP
    ctx->pc = 0x12ec60u;
}
