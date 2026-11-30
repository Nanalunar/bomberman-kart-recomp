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

// Function: sub_00244D60
// Address: 0x244d60 - 0x245720
void sub_00244D60_0x244d60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00244D60_0x244d60");
#endif

    switch (ctx->pc) {
        case 0x244d80u: goto label_244d80;
        case 0x245044u: goto label_245044;
        case 0x24505cu: goto label_24505c;
        case 0x245068u: goto label_245068;
        case 0x2450e8u: goto label_2450e8;
        case 0x24512cu: goto label_24512c;
        case 0x245138u: goto label_245138;
        case 0x245158u: goto label_245158;
        case 0x245174u: goto label_245174;
        case 0x245180u: goto label_245180;
        case 0x2451c4u: goto label_2451c4;
        case 0x24524cu: goto label_24524c;
        case 0x2452b8u: goto label_2452b8;
        case 0x2452d0u: goto label_2452d0;
        case 0x2453a8u: goto label_2453a8;
        case 0x2453d8u: goto label_2453d8;
        case 0x2453f0u: goto label_2453f0;
        case 0x2454ecu: goto label_2454ec;
        case 0x245508u: goto label_245508;
        case 0x2455e0u: goto label_2455e0;
        case 0x245610u: goto label_245610;
        case 0x245628u: goto label_245628;
        default: break;
    }

    ctx->pc = 0x244d60u;

    // 0x244d60: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x244d60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x244d64: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x244d64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x244d68: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x244d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x244d6c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x244d6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x244d70: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x244d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x244d74: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x244d74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x244d78: 0xc0869b0  jal         func_21A6C0
    ctx->pc = 0x244D78u;
    SET_GPR_U32(ctx, 31, 0x244D80u);
    ctx->pc = 0x21A6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A6C0u, 0x244D78u, 0x244D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244D80u;
label_244d80:
    // 0x244d80: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x244d80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244d84: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x244d84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x244d88: 0x1483025b  bne         $a0, $v1, . + 4 + (0x25B << 2)
    ctx->pc = 0x244D88u;
    {
        const bool branch_taken_0x244d88 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x244d88) {
            ctx->pc = 0x2456F8u;
            goto label_2456f8;
        }
    }
    ctx->pc = 0x244D90u;
    // 0x244d90: 0x878495bc  lh          $a0, -0x6A44($gp)
    ctx->pc = 0x244d90u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940092)));
    // 0x244d94: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x244d94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x244d98: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x244d98u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x244d9c: 0x14600256  bnez        $v1, . + 4 + (0x256 << 2)
    ctx->pc = 0x244D9Cu;
    {
        const bool branch_taken_0x244d9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x244d9c) {
            ctx->pc = 0x2456F8u;
            goto label_2456f8;
        }
    }
    ctx->pc = 0x244DA4u;
    // 0x244da4: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x244da4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x244da8: 0x84245110  lh          $a0, 0x5110($at)
    ctx->pc = 0x244da8u;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x295110u));
    // 0x244dac: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x244dacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x244db0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x244db0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x244db4: 0x186000cc  blez        $v1, . + 4 + (0xCC << 2)
    ctx->pc = 0x244DB4u;
    {
        const bool branch_taken_0x244db4 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x244db4) {
            ctx->pc = 0x2450E8u;
            goto label_2450e8;
        }
    }
    ctx->pc = 0x244DBCu;
    // 0x244dbc: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x244dbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x244dc0: 0x8c235114  lw          $v1, 0x5114($at)
    ctx->pc = 0x244dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x295114u));
    // 0x244dc4: 0x106000c8  beqz        $v1, . + 4 + (0xC8 << 2)
    ctx->pc = 0x244DC4u;
    {
        const bool branch_taken_0x244dc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x244dc4) {
            ctx->pc = 0x2450E8u;
            goto label_2450e8;
        }
    }
    ctx->pc = 0x244DCCu;
    // 0x244dcc: 0x878395c0  lh          $v1, -0x6A40($gp)
    ctx->pc = 0x244dccu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940096)));
    // 0x244dd0: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x244dd0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x244dd4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x244dd4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x244dd8: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x244DD8u;
    {
        const bool branch_taken_0x244dd8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x244dd8) {
            ctx->pc = 0x244DF4u;
            goto label_244df4;
        }
    }
    ctx->pc = 0x244DE0u;
    // 0x244de0: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x244de0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x244de4: 0x8c265114  lw          $a2, 0x5114($at)
    ctx->pc = 0x244de4u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x295114u));
    // 0x244de8: 0x24c7ffff  addiu       $a3, $a2, -0x1
    ctx->pc = 0x244de8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x244dec: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x244decu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x244df0: 0xac275114  sw          $a3, 0x5114($at)
    ctx->pc = 0x244df0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x295114u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x295114u, _value); } while (0);
label_244df4:
    // 0x244df4: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x244df4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x244df8: 0x8c245114  lw          $a0, 0x5114($at)
    ctx->pc = 0x244df8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x295114u));
    // 0x244dfc: 0x24930031  addiu       $s3, $a0, 0x31
    ctx->pc = 0x244dfcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), 49));
    // 0x244e00: 0x24060032  addiu       $a2, $zero, 0x32
    ctx->pc = 0x244e00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x244e04: 0x3c0451eb  lui         $a0, 0x51EB
    ctx->pc = 0x244e04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20971 << 16));
    // 0x244e08: 0x3487851f  ori         $a3, $a0, 0x851F
    ctx->pc = 0x244e08u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)34079);
    // 0x244e0c: 0xf30019  multu       $a3, $s3
    ctx->pc = 0x244e0cu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 7) * (uint64_t)GPR_U32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x244e10: 0x0  nop
    ctx->pc = 0x244e10u;
    // NOP
    // 0x244e14: 0x0  nop
    ctx->pc = 0x244e14u;
    // NOP
    // 0x244e18: 0x1810  mfhi        $v1
    ctx->pc = 0x244e18u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x244e1c: 0x32102  srl         $a0, $v1, 4
    ctx->pc = 0x244e1cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 4));
    // 0x244e20: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x244e20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x244e24: 0x83001b  divu        $zero, $a0, $v1
    ctx->pc = 0x244e24u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x244e28: 0x0  nop
    ctx->pc = 0x244e28u;
    // NOP
    // 0x244e2c: 0x0  nop
    ctx->pc = 0x244e2cu;
    // NOP
    // 0x244e30: 0x2010  mfhi        $a0
    ctx->pc = 0x244e30u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x244e34: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x244e34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x244e38: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x244e38u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x244e3c: 0x3943c  dsll32      $s2, $v1, 16
    ctx->pc = 0x244e3cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) << (32 + 16));
    // 0x244e40: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x244e40u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x244e44: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x244e44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x244e48: 0x3c038888  lui         $v1, 0x8888
    ctx->pc = 0x244e48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)34952 << 16));
    // 0x244e4c: 0x34648889  ori         $a0, $v1, 0x8889
    ctx->pc = 0x244e4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)34953);
    // 0x244e50: 0x930019  multu       $a0, $s3
    ctx->pc = 0x244e50u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 4) * (uint64_t)GPR_U32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x244e54: 0x0  nop
    ctx->pc = 0x244e54u;
    // NOP
    // 0x244e58: 0x0  nop
    ctx->pc = 0x244e58u;
    // NOP
    // 0x244e5c: 0x1810  mfhi        $v1
    ctx->pc = 0x244e5cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x244e60: 0x32942  srl         $a1, $v1, 5
    ctx->pc = 0x244e60u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 3), 5));
    // 0x244e64: 0x24040032  addiu       $a0, $zero, 0x32
    ctx->pc = 0x244e64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x244e68: 0x3c0451eb  lui         $a0, 0x51EB
    ctx->pc = 0x244e68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20971 << 16));
    // 0x244e6c: 0x3483851f  ori         $v1, $a0, 0x851F
    ctx->pc = 0x244e6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)34079);
    // 0x244e70: 0x650019  multu       $v1, $a1
    ctx->pc = 0x244e70u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 3) * (uint64_t)GPR_U32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x244e74: 0x0  nop
    ctx->pc = 0x244e74u;
    // NOP
    // 0x244e78: 0x0  nop
    ctx->pc = 0x244e78u;
    // NOP
    // 0x244e7c: 0x1810  mfhi        $v1
    ctx->pc = 0x244e7cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x244e80: 0x32102  srl         $a0, $v1, 4
    ctx->pc = 0x244e80u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 4));
    // 0x244e84: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x244e84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x244e88: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x244e88u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x244e8c: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x244e8cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x244e90: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x244e90u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x244e94: 0x112c3c  dsll32      $a1, $s1, 16
    ctx->pc = 0x244e94u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) << (32 + 16));
    // 0x244e98: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x244e98u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x244e9c: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x244e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x244ea0: 0x3c036666  lui         $v1, 0x6666
    ctx->pc = 0x244ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)26214 << 16));
    // 0x244ea4: 0x34636667  ori         $v1, $v1, 0x6667
    ctx->pc = 0x244ea4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)26215);
    // 0x244ea8: 0x650018  mult        $zero, $v1, $a1
    ctx->pc = 0x244ea8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x244eac: 0x52fc2  srl         $a1, $a1, 31
    ctx->pc = 0x244eacu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x244eb0: 0x0  nop
    ctx->pc = 0x244eb0u;
    // NOP
    // 0x244eb4: 0x2010  mfhi        $a0
    ctx->pc = 0x244eb4u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x244eb8: 0x41883  sra         $v1, $a0, 2
    ctx->pc = 0x244eb8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 2));
    // 0x244ebc: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x244ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x244ec0: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x244ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x244ec4: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x244ec4u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x244ec8: 0x0  nop
    ctx->pc = 0x244ec8u;
    // NOP
    // 0x244ecc: 0x0  nop
    ctx->pc = 0x244eccu;
    // NOP
    // 0x244ed0: 0x1810  mfhi        $v1
    ctx->pc = 0x244ed0u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x244ed4: 0x24640054  addiu       $a0, $v1, 0x54
    ctx->pc = 0x244ed4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 84));
    // 0x244ed8: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x244ed8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x244edc: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x244edcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x244ee0: 0x8c245124  lw          $a0, 0x5124($at)
    ctx->pc = 0x244ee0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x295124u));
    // 0x244ee4: 0xa483000a  sh          $v1, 0xA($a0)
    ctx->pc = 0x244ee4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x244ee8: 0x112c3c  dsll32      $a1, $s1, 16
    ctx->pc = 0x244ee8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) << (32 + 16));
    // 0x244eec: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x244eecu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x244ef0: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x244ef0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x244ef4: 0xa6001a  div         $zero, $a1, $a2
    ctx->pc = 0x244ef4u;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x244ef8: 0x0  nop
    ctx->pc = 0x244ef8u;
    // NOP
    // 0x244efc: 0x0  nop
    ctx->pc = 0x244efcu;
    // NOP
    // 0x244f00: 0x3810  mfhi        $a3
    ctx->pc = 0x244f00u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x244f04: 0x24e40054  addiu       $a0, $a3, 0x54
    ctx->pc = 0x244f04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 84));
    // 0x244f08: 0x3086ffff  andi        $a2, $a0, 0xFFFF
    ctx->pc = 0x244f08u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x244f0c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x244f0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x244f10: 0x8c275128  lw          $a3, 0x5128($at)
    ctx->pc = 0x244f10u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x295128u));
    // 0x244f14: 0xa4e6000a  sh          $a2, 0xA($a3)
    ctx->pc = 0x244f14u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 10), (uint16_t)GPR_U32(ctx, 6));
    // 0x244f18: 0x122c3c  dsll32      $a1, $s2, 16
    ctx->pc = 0x244f18u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) << (32 + 16));
    // 0x244f1c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x244f1cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x244f20: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x244f20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x244f24: 0x3c036666  lui         $v1, 0x6666
    ctx->pc = 0x244f24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)26214 << 16));
    // 0x244f28: 0x34646667  ori         $a0, $v1, 0x6667
    ctx->pc = 0x244f28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)26215);
    // 0x244f2c: 0x850018  mult        $zero, $a0, $a1
    ctx->pc = 0x244f2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x244f30: 0x52fc2  srl         $a1, $a1, 31
    ctx->pc = 0x244f30u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x244f34: 0x0  nop
    ctx->pc = 0x244f34u;
    // NOP
    // 0x244f38: 0x1810  mfhi        $v1
    ctx->pc = 0x244f38u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x244f3c: 0x32083  sra         $a0, $v1, 2
    ctx->pc = 0x244f3cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 2));
    // 0x244f40: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x244f40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x244f44: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x244f44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x244f48: 0x64001a  div         $zero, $v1, $a0
    ctx->pc = 0x244f48u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x244f4c: 0x0  nop
    ctx->pc = 0x244f4cu;
    // NOP
    // 0x244f50: 0x0  nop
    ctx->pc = 0x244f50u;
    // NOP
    // 0x244f54: 0x1810  mfhi        $v1
    ctx->pc = 0x244f54u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x244f58: 0x24640054  addiu       $a0, $v1, 0x54
    ctx->pc = 0x244f58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 84));
    // 0x244f5c: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x244f5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x244f60: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x244f60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x244f64: 0x8c24512c  lw          $a0, 0x512C($at)
    ctx->pc = 0x244f64u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29512Cu));
    // 0x244f68: 0xa483000a  sh          $v1, 0xA($a0)
    ctx->pc = 0x244f68u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x244f6c: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x244f6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x244f70: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x244f70u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x244f74: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x244f74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x244f78: 0x64001a  div         $zero, $v1, $a0
    ctx->pc = 0x244f78u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x244f7c: 0x0  nop
    ctx->pc = 0x244f7cu;
    // NOP
    // 0x244f80: 0x0  nop
    ctx->pc = 0x244f80u;
    // NOP
    // 0x244f84: 0x1810  mfhi        $v1
    ctx->pc = 0x244f84u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x244f88: 0x24640054  addiu       $a0, $v1, 0x54
    ctx->pc = 0x244f88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 84));
    // 0x244f8c: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x244f8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x244f90: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x244f90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x244f94: 0x8c245130  lw          $a0, 0x5130($at)
    ctx->pc = 0x244f94u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x295130u));
    // 0x244f98: 0xa483000a  sh          $v1, 0xA($a0)
    ctx->pc = 0x244f98u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x244f9c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x244f9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x244fa0: 0x84235110  lh          $v1, 0x5110($at)
    ctx->pc = 0x244fa0u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x295110u));
    // 0x244fa4: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x244fa4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x244fa8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x244fa8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x244fac: 0x28810002  slti        $at, $a0, 0x2
    ctx->pc = 0x244facu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x244fb0: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x244FB0u;
    {
        const bool branch_taken_0x244fb0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x244fb0) {
            ctx->pc = 0x244FC8u;
            goto label_244fc8;
        }
    }
    ctx->pc = 0x244FB8u;
    // 0x244fb8: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x244fb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x244fbc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x244fbcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x244fc0: 0x18600011  blez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x244FC0u;
    {
        const bool branch_taken_0x244fc0 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x244fc0) {
            ctx->pc = 0x245008u;
            goto label_245008;
        }
    }
    ctx->pc = 0x244FC8u;
label_244fc8:
    // 0x244fc8: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x244fc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x244fcc: 0x84245110  lh          $a0, 0x5110($at)
    ctx->pc = 0x244fccu;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x295110u));
    // 0x244fd0: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x244fd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x244fd4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x244fd4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x244fd8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x244fd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x244fdc: 0x14640048  bne         $v1, $a0, . + 4 + (0x48 << 2)
    ctx->pc = 0x244FDCu;
    {
        const bool branch_taken_0x244fdc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x244fdc) {
            ctx->pc = 0x245100u;
            goto label_245100;
        }
    }
    ctx->pc = 0x244FE4u;
    // 0x244fe4: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x244fe4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x244fe8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x244fe8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x244fec: 0x14600044  bnez        $v1, . + 4 + (0x44 << 2)
    ctx->pc = 0x244FECu;
    {
        const bool branch_taken_0x244fec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x244fec) {
            ctx->pc = 0x245100u;
            goto label_245100;
        }
    }
    ctx->pc = 0x244FF4u;
    // 0x244ff4: 0x12243c  dsll32      $a0, $s2, 16
    ctx->pc = 0x244ff4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
    // 0x244ff8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x244ff8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x244ffc: 0x28810029  slti        $at, $a0, 0x29
    ctx->pc = 0x244ffcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)41) ? 1 : 0);
    // 0x245000: 0x1020003f  beqz        $at, . + 4 + (0x3F << 2)
    ctx->pc = 0x245000u;
    {
        const bool branch_taken_0x245000 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x245000) {
            ctx->pc = 0x245100u;
            goto label_245100;
        }
    }
    ctx->pc = 0x245008u;
label_245008:
    // 0x245008: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245008u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x24500c: 0x8423511c  lh          $v1, 0x511C($at)
    ctx->pc = 0x24500cu;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x29511Cu));
    // 0x245010: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x245010u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x245014: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x245014u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x245018: 0x14600039  bnez        $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x245018u;
    {
        const bool branch_taken_0x245018 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x245018) {
            ctx->pc = 0x245100u;
            goto label_245100;
        }
    }
    ctx->pc = 0x245020u;
    // 0x245020: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245020u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245024: 0x8423ca8a  lh          $v1, -0x3576($at)
    ctx->pc = 0x245024u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x28CA8Au));
    // 0x245028: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x245028u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24502c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24502cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x245030: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x245030u;
    {
        const bool branch_taken_0x245030 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x245030) {
            ctx->pc = 0x24505Cu;
            goto label_24505c;
        }
    }
    ctx->pc = 0x245038u;
    // 0x245038: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x245038u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x24503c: 0xc082328  jal         func_208CA0
    ctx->pc = 0x24503Cu;
    SET_GPR_U32(ctx, 31, 0x245044u);
    ctx->pc = 0x208CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208CA0u, 0x24503Cu, 0x245044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245044u;
label_245044:
    // 0x245044: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x245044u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x245048: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x245048u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24504c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x24504cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245050: 0x8c255114  lw          $a1, 0x5114($at)
    ctx->pc = 0x245050u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x295114u));
    // 0x245054: 0xc08ebdc  jal         func_23AF70
    ctx->pc = 0x245054u;
    SET_GPR_U32(ctx, 31, 0x24505Cu);
    ctx->pc = 0x23AF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AF70u, 0x245054u, 0x24505Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24505Cu;
label_24505c:
    // 0x24505c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x24505cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245060: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x245060u;
    {
        const bool branch_taken_0x245060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x245060) {
            ctx->pc = 0x2450BCu;
            goto label_2450bc;
        }
    }
    ctx->pc = 0x245068u;
label_245068:
    // 0x245068: 0x240500f0  addiu       $a1, $zero, 0xF0
    ctx->pc = 0x245068u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x24506c: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x24506cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x245070: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x245070u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x245074: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x245074u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x245078: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x245078u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x24507c: 0x24635110  addiu       $v1, $v1, 0x5110
    ctx->pc = 0x24507cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20752));
    // 0x245080: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x245080u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x245084: 0x8c630014  lw          $v1, 0x14($v1)
    ctx->pc = 0x245084u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x245088: 0xa4650044  sh          $a1, 0x44($v1)
    ctx->pc = 0x245088u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 68), (uint16_t)GPR_U32(ctx, 5));
    // 0x24508c: 0x240501f2  addiu       $a1, $zero, 0x1F2
    ctx->pc = 0x24508cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 498));
    // 0x245090: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x245090u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x245094: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x245094u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x245098: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x245098u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x24509c: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x24509cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x2450a0: 0x24635110  addiu       $v1, $v1, 0x5110
    ctx->pc = 0x2450a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20752));
    // 0x2450a4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2450a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2450a8: 0x8c630014  lw          $v1, 0x14($v1)
    ctx->pc = 0x2450a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x2450ac: 0xa4650046  sh          $a1, 0x46($v1)
    ctx->pc = 0x2450acu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 70), (uint16_t)GPR_U32(ctx, 5));
    // 0x2450b0: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x2450b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2450b4: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x2450b4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2450b8: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x2450b8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_2450bc:
    // 0x2450bc: 0x0  nop
    ctx->pc = 0x2450bcu;
    // NOP
    // 0x2450c0: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x2450c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2450c4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2450c4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2450c8: 0x28630004  slti        $v1, $v1, 0x4
    ctx->pc = 0x2450c8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2450cc: 0x1460ffe6  bnez        $v1, . + 4 + (-0x1A << 2)
    ctx->pc = 0x2450CCu;
    {
        const bool branch_taken_0x2450cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2450cc) {
            ctx->pc = 0x245068u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_245068;
        }
    }
    ctx->pc = 0x2450D4u;
    // 0x2450d4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2450d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2450d8: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2450d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2450dc: 0xa423511c  sh          $v1, 0x511C($at)
    ctx->pc = 0x2450dcu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x29511Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x29511Cu, _value); } while (0);
    // 0x2450e0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2450E0u;
    {
        const bool branch_taken_0x2450e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2450e0) {
            ctx->pc = 0x245100u;
            goto label_245100;
        }
    }
    ctx->pc = 0x2450E8u;
label_2450e8:
    // 0x2450e8: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2450e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2450ec: 0x84235110  lh          $v1, 0x5110($at)
    ctx->pc = 0x2450ecu;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x295110u));
    // 0x2450f0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2450f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2450f4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2450f4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2450f8: 0x601826  xor         $v1, $v1, $zero
    ctx->pc = 0x2450f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 0));
    // 0x2450fc: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x2450fcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_245100:
    // 0x245100: 0x878393e4  lh          $v1, -0x6C1C($gp)
    ctx->pc = 0x245100u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939620)));
    // 0x245104: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x245104u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x245108: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x245108u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24510c: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x24510cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x245110: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x245110u;
    {
        const bool branch_taken_0x245110 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x245110) {
            ctx->pc = 0x24512Cu;
            goto label_24512c;
        }
    }
    ctx->pc = 0x245118u;
    // 0x245118: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x245118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x24511c: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x24511Cu;
    {
        const bool branch_taken_0x24511c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x24511c) {
            ctx->pc = 0x24512Cu;
            goto label_24512c;
        }
    }
    ctx->pc = 0x245124u;
    // 0x245124: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x245124u;
    {
        const bool branch_taken_0x245124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x245124) {
            ctx->pc = 0x245174u;
            goto label_245174;
        }
    }
    ctx->pc = 0x24512Cu;
label_24512c:
    // 0x24512c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24512cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245130: 0xc08955c  jal         func_225570
    ctx->pc = 0x245130u;
    SET_GPR_U32(ctx, 31, 0x245138u);
    ctx->pc = 0x225570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225570u, 0x245130u, 0x245138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245138u;
label_245138:
    // 0x245138: 0x2442000d  addiu       $v0, $v0, 0xD
    ctx->pc = 0x245138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13));
    // 0x24513c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x24513cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x245140: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245140u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245144: 0x8c22514c  lw          $v0, 0x514C($at)
    ctx->pc = 0x245144u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29514Cu));
    // 0x245148: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x245148u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x24514c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x24514cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x245150: 0xc08955c  jal         func_225570
    ctx->pc = 0x245150u;
    SET_GPR_U32(ctx, 31, 0x245158u);
    ctx->pc = 0x225570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225570u, 0x245150u, 0x245158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245158u;
label_245158:
    // 0x245158: 0x2443000d  addiu       $v1, $v0, 0xD
    ctx->pc = 0x245158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 13));
    // 0x24515c: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x24515cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x245160: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245160u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245164: 0x8c235150  lw          $v1, 0x5150($at)
    ctx->pc = 0x245164u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x295150u));
    // 0x245168: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x245168u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x24516c: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x24516Cu;
    {
        const bool branch_taken_0x24516c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24516c) {
            ctx->pc = 0x245214u;
            goto label_245214;
        }
    }
    ctx->pc = 0x245174u;
label_245174:
    // 0x245174: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x245174u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245178: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x245178u;
    {
        const bool branch_taken_0x245178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x245178) {
            ctx->pc = 0x2451FCu;
            goto label_2451fc;
        }
    }
    ctx->pc = 0x245180u;
label_245180:
    // 0x245180: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x245180u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x245184: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x245184u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x245188: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x245188u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x24518c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x24518cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x245190: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x245190u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x245194: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x245194u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x245198: 0x2463ca50  addiu       $v1, $v1, -0x35B0
    ctx->pc = 0x245198u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953552));
    // 0x24519c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x24519cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2451a0: 0x84630046  lh          $v1, 0x46($v1)
    ctx->pc = 0x2451a0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 70)));
    // 0x2451a4: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x2451a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2451a8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2451a8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2451ac: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2451acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2451b0: 0x1083000e  beq         $a0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x2451B0u;
    {
        const bool branch_taken_0x2451b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2451b0) {
            ctx->pc = 0x2451ECu;
            goto label_2451ec;
        }
    }
    ctx->pc = 0x2451B8u;
    // 0x2451b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2451b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2451bc: 0xc08955c  jal         func_225570
    ctx->pc = 0x2451BCu;
    SET_GPR_U32(ctx, 31, 0x2451C4u);
    ctx->pc = 0x225570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225570u, 0x2451BCu, 0x2451C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2451C4u;
label_2451c4:
    // 0x2451c4: 0x2443000d  addiu       $v1, $v0, 0xD
    ctx->pc = 0x2451c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 13));
    // 0x2451c8: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x2451c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2451cc: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x2451ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2451d0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2451d0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2451d4: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x2451d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2451d8: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x2451d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x2451dc: 0x24635110  addiu       $v1, $v1, 0x5110
    ctx->pc = 0x2451dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20752));
    // 0x2451e0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2451e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2451e4: 0x8c63003c  lw          $v1, 0x3C($v1)
    ctx->pc = 0x2451e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
    // 0x2451e8: 0xa465000a  sh          $a1, 0xA($v1)
    ctx->pc = 0x2451e8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 5));
label_2451ec:
    // 0x2451ec: 0x0  nop
    ctx->pc = 0x2451ecu;
    // NOP
    // 0x2451f0: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x2451f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2451f4: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x2451f4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2451f8: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x2451f8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_2451fc:
    // 0x2451fc: 0x0  nop
    ctx->pc = 0x2451fcu;
    // NOP
    // 0x245200: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x245200u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x245204: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x245204u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x245208: 0x28630004  slti        $v1, $v1, 0x4
    ctx->pc = 0x245208u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x24520c: 0x1460ffdc  bnez        $v1, . + 4 + (-0x24 << 2)
    ctx->pc = 0x24520Cu;
    {
        const bool branch_taken_0x24520c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x24520c) {
            ctx->pc = 0x245180u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_245180;
        }
    }
    ctx->pc = 0x245214u;
label_245214:
    // 0x245214: 0x0  nop
    ctx->pc = 0x245214u;
    // NOP
    // 0x245218: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245218u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x24521c: 0x8c235118  lw          $v1, 0x5118($at)
    ctx->pc = 0x24521cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x295118u));
    // 0x245220: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x245220u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x245224: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245224u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245228: 0xac235118  sw          $v1, 0x5118($at)
    ctx->pc = 0x245228u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x295118u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x295118u, _value); } while (0);
    // 0x24522c: 0x878393e4  lh          $v1, -0x6C1C($gp)
    ctx->pc = 0x24522cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939620)));
    // 0x245230: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x245230u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x245234: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x245234u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x245238: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x245238u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x24523c: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x24523Cu;
    {
        const bool branch_taken_0x24523c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x24523c) {
            ctx->pc = 0x24524Cu;
            goto label_24524c;
        }
    }
    ctx->pc = 0x245244u;
    // 0x245244: 0x1000012c  b           . + 4 + (0x12C << 2)
    ctx->pc = 0x245244u;
    {
        const bool branch_taken_0x245244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x245244) {
            ctx->pc = 0x2456F8u;
            goto label_2456f8;
        }
    }
    ctx->pc = 0x24524Cu;
label_24524c:
    // 0x24524c: 0x878395b4  lh          $v1, -0x6A4C($gp)
    ctx->pc = 0x24524cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940084)));
    // 0x245250: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x245250u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x245254: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x245254u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x245258: 0x18600004  blez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x245258u;
    {
        const bool branch_taken_0x245258 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x245258) {
            ctx->pc = 0x24526Cu;
            goto label_24526c;
        }
    }
    ctx->pc = 0x245260u;
    // 0x245260: 0x878395b4  lh          $v1, -0x6A4C($gp)
    ctx->pc = 0x245260u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940084)));
    // 0x245264: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x245264u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x245268: 0xa78395b4  sh          $v1, -0x6A4C($gp)
    ctx->pc = 0x245268u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294940084), (uint16_t)GPR_U32(ctx, 3));
label_24526c:
    // 0x24526c: 0x878395b6  lh          $v1, -0x6A4A($gp)
    ctx->pc = 0x24526cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940086)));
    // 0x245270: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x245270u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x245274: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x245274u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x245278: 0x18600004  blez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x245278u;
    {
        const bool branch_taken_0x245278 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x245278) {
            ctx->pc = 0x24528Cu;
            goto label_24528c;
        }
    }
    ctx->pc = 0x245280u;
    // 0x245280: 0x878395b6  lh          $v1, -0x6A4A($gp)
    ctx->pc = 0x245280u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940086)));
    // 0x245284: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x245284u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x245288: 0xa78395b6  sh          $v1, -0x6A4A($gp)
    ctx->pc = 0x245288u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294940086), (uint16_t)GPR_U32(ctx, 3));
label_24528c:
    // 0x24528c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x24528cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245290: 0x9023ca99  lbu         $v1, -0x3567($at)
    ctx->pc = 0x245290u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x28CA99u));
    // 0x245294: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x245294u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x245298: 0x14600043  bnez        $v1, . + 4 + (0x43 << 2)
    ctx->pc = 0x245298u;
    {
        const bool branch_taken_0x245298 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x245298) {
            ctx->pc = 0x2453A8u;
            goto label_2453a8;
        }
    }
    ctx->pc = 0x2452A0u;
    // 0x2452a0: 0x27a40058  addiu       $a0, $sp, 0x58
    ctx->pc = 0x2452a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x2452a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2452a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2452a8: 0x87868d70  lh          $a2, -0x7290($gp)
    ctx->pc = 0x2452a8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937968)));
    // 0x2452ac: 0x878795b4  lh          $a3, -0x6A4C($gp)
    ctx->pc = 0x2452acu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940084)));
    // 0x2452b0: 0xc091310  jal         func_244C40
    ctx->pc = 0x2452B0u;
    SET_GPR_U32(ctx, 31, 0x2452B8u);
    ctx->pc = 0x244C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244C40u, 0x2452B0u, 0x2452B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2452B8u;
label_2452b8:
    // 0x2452b8: 0x27a4005c  addiu       $a0, $sp, 0x5C
    ctx->pc = 0x2452b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x2452bc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2452bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2452c0: 0x87868d70  lh          $a2, -0x7290($gp)
    ctx->pc = 0x2452c0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937968)));
    // 0x2452c4: 0x878795b4  lh          $a3, -0x6A4C($gp)
    ctx->pc = 0x2452c4u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940084)));
    // 0x2452c8: 0xc091310  jal         func_244C40
    ctx->pc = 0x2452C8u;
    SET_GPR_U32(ctx, 31, 0x2452D0u);
    ctx->pc = 0x244C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244C40u, 0x2452C8u, 0x2452D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2452D0u;
label_2452d0:
    // 0x2452d0: 0x240400d9  addiu       $a0, $zero, 0xD9
    ctx->pc = 0x2452d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 217));
    // 0x2452d4: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2452d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2452d8: 0x8c23513c  lw          $v1, 0x513C($at)
    ctx->pc = 0x2452d8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x29513Cu));
    // 0x2452dc: 0xa4640008  sh          $a0, 0x8($v1)
    ctx->pc = 0x2452dcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x2452e0: 0x240400da  addiu       $a0, $zero, 0xDA
    ctx->pc = 0x2452e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 218));
    // 0x2452e4: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2452e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2452e8: 0x8c235140  lw          $v1, 0x5140($at)
    ctx->pc = 0x2452e8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x295140u));
    // 0x2452ec: 0xa4640008  sh          $a0, 0x8($v1)
    ctx->pc = 0x2452ecu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x2452f0: 0x87848d40  lh          $a0, -0x72C0($gp)
    ctx->pc = 0x2452f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937920)));
    // 0x2452f4: 0x87a30058  lh          $v1, 0x58($sp)
    ctx->pc = 0x2452f4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x2452f8: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x2452f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2452fc: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2452fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245300: 0x8c23513c  lw          $v1, 0x513C($at)
    ctx->pc = 0x245300u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x29513Cu));
    // 0x245304: 0xa464000c  sh          $a0, 0xC($v1)
    ctx->pc = 0x245304u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 12), (uint16_t)GPR_U32(ctx, 4));
    // 0x245308: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x245308u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x24530c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24530cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x245310: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245310u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245314: 0x8c23513c  lw          $v1, 0x513C($at)
    ctx->pc = 0x245314u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x29513Cu));
    // 0x245318: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x245318u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x24531c: 0x87848d42  lh          $a0, -0x72BE($gp)
    ctx->pc = 0x24531cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937922)));
    // 0x245320: 0x87a3005a  lh          $v1, 0x5A($sp)
    ctx->pc = 0x245320u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 90)));
    // 0x245324: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x245324u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x245328: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245328u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x24532c: 0x8c23513c  lw          $v1, 0x513C($at)
    ctx->pc = 0x24532cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x29513Cu));
    // 0x245330: 0xa464000e  sh          $a0, 0xE($v1)
    ctx->pc = 0x245330u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 14), (uint16_t)GPR_U32(ctx, 4));
    // 0x245334: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x245334u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x245338: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x245338u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24533c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x24533cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245340: 0x8c23513c  lw          $v1, 0x513C($at)
    ctx->pc = 0x245340u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x29513Cu));
    // 0x245344: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x245344u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x245348: 0x87848d40  lh          $a0, -0x72C0($gp)
    ctx->pc = 0x245348u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937920)));
    // 0x24534c: 0x87a3005c  lh          $v1, 0x5C($sp)
    ctx->pc = 0x24534cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x245350: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x245350u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x245354: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245354u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245358: 0x8c235140  lw          $v1, 0x5140($at)
    ctx->pc = 0x245358u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x295140u));
    // 0x24535c: 0xa464000c  sh          $a0, 0xC($v1)
    ctx->pc = 0x24535cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 12), (uint16_t)GPR_U32(ctx, 4));
    // 0x245360: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x245360u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x245364: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x245364u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x245368: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245368u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x24536c: 0x8c235140  lw          $v1, 0x5140($at)
    ctx->pc = 0x24536cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x295140u));
    // 0x245370: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x245370u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x245374: 0x87848d42  lh          $a0, -0x72BE($gp)
    ctx->pc = 0x245374u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937922)));
    // 0x245378: 0x87a3005e  lh          $v1, 0x5E($sp)
    ctx->pc = 0x245378u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 94)));
    // 0x24537c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x24537cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x245380: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245380u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245384: 0x8c235140  lw          $v1, 0x5140($at)
    ctx->pc = 0x245384u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x295140u));
    // 0x245388: 0xa464000e  sh          $a0, 0xE($v1)
    ctx->pc = 0x245388u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 14), (uint16_t)GPR_U32(ctx, 4));
    // 0x24538c: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x24538cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x245390: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x245390u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x245394: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245394u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245398: 0x8c235140  lw          $v1, 0x5140($at)
    ctx->pc = 0x245398u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x295140u));
    // 0x24539c: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x24539cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x2453a0: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x2453A0u;
    {
        const bool branch_taken_0x2453a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2453a0) {
            ctx->pc = 0x2454C0u;
            goto label_2454c0;
        }
    }
    ctx->pc = 0x2453A8u;
label_2453a8:
    // 0x2453a8: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2453a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2453ac: 0x9023ca99  lbu         $v1, -0x3567($at)
    ctx->pc = 0x2453acu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x28CA99u));
    // 0x2453b0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x2453b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2453b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2453b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2453b8: 0x14830041  bne         $a0, $v1, . + 4 + (0x41 << 2)
    ctx->pc = 0x2453B8u;
    {
        const bool branch_taken_0x2453b8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2453b8) {
            ctx->pc = 0x2454C0u;
            goto label_2454c0;
        }
    }
    ctx->pc = 0x2453C0u;
    // 0x2453c0: 0x27a40058  addiu       $a0, $sp, 0x58
    ctx->pc = 0x2453c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x2453c4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2453c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2453c8: 0x87868d70  lh          $a2, -0x7290($gp)
    ctx->pc = 0x2453c8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937968)));
    // 0x2453cc: 0x878795b4  lh          $a3, -0x6A4C($gp)
    ctx->pc = 0x2453ccu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940084)));
    // 0x2453d0: 0xc091310  jal         func_244C40
    ctx->pc = 0x2453D0u;
    SET_GPR_U32(ctx, 31, 0x2453D8u);
    ctx->pc = 0x244C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244C40u, 0x2453D0u, 0x2453D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2453D8u;
label_2453d8:
    // 0x2453d8: 0x27a4005c  addiu       $a0, $sp, 0x5C
    ctx->pc = 0x2453d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x2453dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2453dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2453e0: 0x87868d70  lh          $a2, -0x7290($gp)
    ctx->pc = 0x2453e0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937968)));
    // 0x2453e4: 0x878795b4  lh          $a3, -0x6A4C($gp)
    ctx->pc = 0x2453e4u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940084)));
    // 0x2453e8: 0xc091310  jal         func_244C40
    ctx->pc = 0x2453E8u;
    SET_GPR_U32(ctx, 31, 0x2453F0u);
    ctx->pc = 0x244C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244C40u, 0x2453E8u, 0x2453F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2453F0u;
label_2453f0:
    // 0x2453f0: 0x240400da  addiu       $a0, $zero, 0xDA
    ctx->pc = 0x2453f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 218));
    // 0x2453f4: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2453f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2453f8: 0x8c23513c  lw          $v1, 0x513C($at)
    ctx->pc = 0x2453f8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x29513Cu));
    // 0x2453fc: 0xa4640008  sh          $a0, 0x8($v1)
    ctx->pc = 0x2453fcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x245400: 0x240400d9  addiu       $a0, $zero, 0xD9
    ctx->pc = 0x245400u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 217));
    // 0x245404: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245404u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245408: 0x8c235140  lw          $v1, 0x5140($at)
    ctx->pc = 0x245408u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x295140u));
    // 0x24540c: 0xa4640008  sh          $a0, 0x8($v1)
    ctx->pc = 0x24540cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x245410: 0x87848d40  lh          $a0, -0x72C0($gp)
    ctx->pc = 0x245410u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937920)));
    // 0x245414: 0x87a30058  lh          $v1, 0x58($sp)
    ctx->pc = 0x245414u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x245418: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x245418u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x24541c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x24541cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245420: 0x8c23513c  lw          $v1, 0x513C($at)
    ctx->pc = 0x245420u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x29513Cu));
    // 0x245424: 0xa464000c  sh          $a0, 0xC($v1)
    ctx->pc = 0x245424u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 12), (uint16_t)GPR_U32(ctx, 4));
    // 0x245428: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x245428u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x24542c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24542cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x245430: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245430u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245434: 0x8c23513c  lw          $v1, 0x513C($at)
    ctx->pc = 0x245434u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x29513Cu));
    // 0x245438: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x245438u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x24543c: 0x87848d42  lh          $a0, -0x72BE($gp)
    ctx->pc = 0x24543cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937922)));
    // 0x245440: 0x87a3005a  lh          $v1, 0x5A($sp)
    ctx->pc = 0x245440u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 90)));
    // 0x245444: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x245444u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x245448: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245448u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x24544c: 0x8c23513c  lw          $v1, 0x513C($at)
    ctx->pc = 0x24544cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x29513Cu));
    // 0x245450: 0xa464000e  sh          $a0, 0xE($v1)
    ctx->pc = 0x245450u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 14), (uint16_t)GPR_U32(ctx, 4));
    // 0x245454: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x245454u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x245458: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x245458u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24545c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x24545cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245460: 0x8c23513c  lw          $v1, 0x513C($at)
    ctx->pc = 0x245460u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x29513Cu));
    // 0x245464: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x245464u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x245468: 0x87848d40  lh          $a0, -0x72C0($gp)
    ctx->pc = 0x245468u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937920)));
    // 0x24546c: 0x87a3005c  lh          $v1, 0x5C($sp)
    ctx->pc = 0x24546cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x245470: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x245470u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x245474: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245474u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245478: 0x8c235140  lw          $v1, 0x5140($at)
    ctx->pc = 0x245478u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x295140u));
    // 0x24547c: 0xa464000c  sh          $a0, 0xC($v1)
    ctx->pc = 0x24547cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 12), (uint16_t)GPR_U32(ctx, 4));
    // 0x245480: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x245480u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x245484: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x245484u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x245488: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245488u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x24548c: 0x8c235140  lw          $v1, 0x5140($at)
    ctx->pc = 0x24548cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x295140u));
    // 0x245490: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x245490u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x245494: 0x87848d42  lh          $a0, -0x72BE($gp)
    ctx->pc = 0x245494u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937922)));
    // 0x245498: 0x87a3005e  lh          $v1, 0x5E($sp)
    ctx->pc = 0x245498u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 94)));
    // 0x24549c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x24549cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2454a0: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2454a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2454a4: 0x8c235140  lw          $v1, 0x5140($at)
    ctx->pc = 0x2454a4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x295140u));
    // 0x2454a8: 0xa464000e  sh          $a0, 0xE($v1)
    ctx->pc = 0x2454a8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 14), (uint16_t)GPR_U32(ctx, 4));
    // 0x2454ac: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x2454acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x2454b0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2454b0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2454b4: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2454b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2454b8: 0x8c235140  lw          $v1, 0x5140($at)
    ctx->pc = 0x2454b8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x295140u));
    // 0x2454bc: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x2454bcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
label_2454c0:
    // 0x2454c0: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2454c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2454c4: 0x9023cab5  lbu         $v1, -0x354B($at)
    ctx->pc = 0x2454c4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x28CAB5u));
    // 0x2454c8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x2454c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2454cc: 0x14600044  bnez        $v1, . + 4 + (0x44 << 2)
    ctx->pc = 0x2454CCu;
    {
        const bool branch_taken_0x2454cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2454cc) {
            ctx->pc = 0x2455E0u;
            goto label_2455e0;
        }
    }
    ctx->pc = 0x2454D4u;
    // 0x2454d4: 0x27a40058  addiu       $a0, $sp, 0x58
    ctx->pc = 0x2454d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x2454d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2454d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2454dc: 0x87868d72  lh          $a2, -0x728E($gp)
    ctx->pc = 0x2454dcu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937970)));
    // 0x2454e0: 0x878795b6  lh          $a3, -0x6A4A($gp)
    ctx->pc = 0x2454e0u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940086)));
    // 0x2454e4: 0xc091310  jal         func_244C40
    ctx->pc = 0x2454E4u;
    SET_GPR_U32(ctx, 31, 0x2454ECu);
    ctx->pc = 0x244C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244C40u, 0x2454E4u, 0x2454ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2454ECu;
label_2454ec:
    // 0x2454ec: 0x27a4005c  addiu       $a0, $sp, 0x5C
    ctx->pc = 0x2454ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x2454f0: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x2454f0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2454f4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2454f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2454f8: 0x87868d72  lh          $a2, -0x728E($gp)
    ctx->pc = 0x2454f8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937970)));
    // 0x2454fc: 0x878795b6  lh          $a3, -0x6A4A($gp)
    ctx->pc = 0x2454fcu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940086)));
    // 0x245500: 0xc091310  jal         func_244C40
    ctx->pc = 0x245500u;
    SET_GPR_U32(ctx, 31, 0x245508u);
    ctx->pc = 0x244C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244C40u, 0x245500u, 0x245508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245508u;
label_245508:
    // 0x245508: 0x240400d9  addiu       $a0, $zero, 0xD9
    ctx->pc = 0x245508u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 217));
    // 0x24550c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x24550cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245510: 0x8c235144  lw          $v1, 0x5144($at)
    ctx->pc = 0x245510u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x295144u));
    // 0x245514: 0xa4640008  sh          $a0, 0x8($v1)
    ctx->pc = 0x245514u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x245518: 0x240400da  addiu       $a0, $zero, 0xDA
    ctx->pc = 0x245518u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 218));
    // 0x24551c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x24551cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245520: 0x8c235148  lw          $v1, 0x5148($at)
    ctx->pc = 0x245520u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x295148u));
    // 0x245524: 0xa4640008  sh          $a0, 0x8($v1)
    ctx->pc = 0x245524u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x245528: 0x87848d44  lh          $a0, -0x72BC($gp)
    ctx->pc = 0x245528u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937924)));
    // 0x24552c: 0x87a30058  lh          $v1, 0x58($sp)
    ctx->pc = 0x24552cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x245530: 0x839021  addu        $s2, $a0, $v1
    ctx->pc = 0x245530u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x245534: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245534u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245538: 0x8c235144  lw          $v1, 0x5144($at)
    ctx->pc = 0x245538u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x295144u));
    // 0x24553c: 0xa472000c  sh          $s2, 0xC($v1)
    ctx->pc = 0x24553cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 12), (uint16_t)GPR_U32(ctx, 18));
    // 0x245540: 0x12243c  dsll32      $a0, $s2, 16
    ctx->pc = 0x245540u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
    // 0x245544: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x245544u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x245548: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245548u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x24554c: 0x8c235144  lw          $v1, 0x5144($at)
    ctx->pc = 0x24554cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x295144u));
    // 0x245550: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x245550u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x245554: 0x87838d46  lh          $v1, -0x72BA($gp)
    ctx->pc = 0x245554u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937926)));
    // 0x245558: 0x87a5005a  lh          $a1, 0x5A($sp)
    ctx->pc = 0x245558u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 90)));
    // 0x24555c: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x24555cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x245560: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245560u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245564: 0x8c235144  lw          $v1, 0x5144($at)
    ctx->pc = 0x245564u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x295144u));
    // 0x245568: 0xa464000e  sh          $a0, 0xE($v1)
    ctx->pc = 0x245568u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 14), (uint16_t)GPR_U32(ctx, 4));
    // 0x24556c: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x24556cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x245570: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x245570u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x245574: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245574u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245578: 0x8c235144  lw          $v1, 0x5144($at)
    ctx->pc = 0x245578u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x295144u));
    // 0x24557c: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x24557cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x245580: 0x87848d44  lh          $a0, -0x72BC($gp)
    ctx->pc = 0x245580u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937924)));
    // 0x245584: 0x87a3005c  lh          $v1, 0x5C($sp)
    ctx->pc = 0x245584u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x245588: 0x838821  addu        $s1, $a0, $v1
    ctx->pc = 0x245588u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x24558c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x24558cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245590: 0x8c255148  lw          $a1, 0x5148($at)
    ctx->pc = 0x245590u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x295148u));
    // 0x245594: 0xa4b1000c  sh          $s1, 0xC($a1)
    ctx->pc = 0x245594u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 12), (uint16_t)GPR_U32(ctx, 17));
    // 0x245598: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x245598u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x24559c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24559cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2455a0: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2455a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2455a4: 0x8c235148  lw          $v1, 0x5148($at)
    ctx->pc = 0x2455a4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x295148u));
    // 0x2455a8: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x2455a8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x2455ac: 0x87838d46  lh          $v1, -0x72BA($gp)
    ctx->pc = 0x2455acu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937926)));
    // 0x2455b0: 0x87a5005e  lh          $a1, 0x5E($sp)
    ctx->pc = 0x2455b0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 94)));
    // 0x2455b4: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x2455b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2455b8: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2455b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2455bc: 0x8c235148  lw          $v1, 0x5148($at)
    ctx->pc = 0x2455bcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x295148u));
    // 0x2455c0: 0xa464000e  sh          $a0, 0xE($v1)
    ctx->pc = 0x2455c0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 14), (uint16_t)GPR_U32(ctx, 4));
    // 0x2455c4: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x2455c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x2455c8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2455c8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2455cc: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2455ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2455d0: 0x8c235148  lw          $v1, 0x5148($at)
    ctx->pc = 0x2455d0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x295148u));
    // 0x2455d4: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x2455d4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x2455d8: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x2455D8u;
    {
        const bool branch_taken_0x2455d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2455d8) {
            ctx->pc = 0x2456F8u;
            goto label_2456f8;
        }
    }
    ctx->pc = 0x2455E0u;
label_2455e0:
    // 0x2455e0: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2455e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2455e4: 0x9023cab5  lbu         $v1, -0x354B($at)
    ctx->pc = 0x2455e4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x28CAB5u));
    // 0x2455e8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x2455e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2455ec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2455ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2455f0: 0x14830041  bne         $a0, $v1, . + 4 + (0x41 << 2)
    ctx->pc = 0x2455F0u;
    {
        const bool branch_taken_0x2455f0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2455f0) {
            ctx->pc = 0x2456F8u;
            goto label_2456f8;
        }
    }
    ctx->pc = 0x2455F8u;
    // 0x2455f8: 0x27a40058  addiu       $a0, $sp, 0x58
    ctx->pc = 0x2455f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x2455fc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2455fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x245600: 0x87868d72  lh          $a2, -0x728E($gp)
    ctx->pc = 0x245600u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937970)));
    // 0x245604: 0x878795b6  lh          $a3, -0x6A4A($gp)
    ctx->pc = 0x245604u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940086)));
    // 0x245608: 0xc091310  jal         func_244C40
    ctx->pc = 0x245608u;
    SET_GPR_U32(ctx, 31, 0x245610u);
    ctx->pc = 0x244C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244C40u, 0x245608u, 0x245610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245610u;
label_245610:
    // 0x245610: 0x27a4005c  addiu       $a0, $sp, 0x5C
    ctx->pc = 0x245610u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x245614: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x245614u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245618: 0x87868d72  lh          $a2, -0x728E($gp)
    ctx->pc = 0x245618u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937970)));
    // 0x24561c: 0x878795b6  lh          $a3, -0x6A4A($gp)
    ctx->pc = 0x24561cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940086)));
    // 0x245620: 0xc091310  jal         func_244C40
    ctx->pc = 0x245620u;
    SET_GPR_U32(ctx, 31, 0x245628u);
    ctx->pc = 0x244C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244C40u, 0x245620u, 0x245628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245628u;
label_245628:
    // 0x245628: 0x240500da  addiu       $a1, $zero, 0xDA
    ctx->pc = 0x245628u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 218));
    // 0x24562c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x24562cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245630: 0x8c235144  lw          $v1, 0x5144($at)
    ctx->pc = 0x245630u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x295144u));
    // 0x245634: 0xa4650008  sh          $a1, 0x8($v1)
    ctx->pc = 0x245634u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 5));
    // 0x245638: 0x240400d9  addiu       $a0, $zero, 0xD9
    ctx->pc = 0x245638u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 217));
    // 0x24563c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x24563cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245640: 0x8c235148  lw          $v1, 0x5148($at)
    ctx->pc = 0x245640u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x295148u));
    // 0x245644: 0xa4640008  sh          $a0, 0x8($v1)
    ctx->pc = 0x245644u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x245648: 0x87858d44  lh          $a1, -0x72BC($gp)
    ctx->pc = 0x245648u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937924)));
    // 0x24564c: 0x87a30058  lh          $v1, 0x58($sp)
    ctx->pc = 0x24564cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x245650: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x245650u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x245654: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245654u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245658: 0x8c235144  lw          $v1, 0x5144($at)
    ctx->pc = 0x245658u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x295144u));
    // 0x24565c: 0xa464000c  sh          $a0, 0xC($v1)
    ctx->pc = 0x24565cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 12), (uint16_t)GPR_U32(ctx, 4));
    // 0x245660: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x245660u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x245664: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x245664u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x245668: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245668u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x24566c: 0x8c235144  lw          $v1, 0x5144($at)
    ctx->pc = 0x24566cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x295144u));
    // 0x245670: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x245670u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x245674: 0x87848d46  lh          $a0, -0x72BA($gp)
    ctx->pc = 0x245674u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937926)));
    // 0x245678: 0x87a3005a  lh          $v1, 0x5A($sp)
    ctx->pc = 0x245678u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 90)));
    // 0x24567c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x24567cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x245680: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245680u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245684: 0x8c235144  lw          $v1, 0x5144($at)
    ctx->pc = 0x245684u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x295144u));
    // 0x245688: 0xa464000e  sh          $a0, 0xE($v1)
    ctx->pc = 0x245688u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 14), (uint16_t)GPR_U32(ctx, 4));
    // 0x24568c: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x24568cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x245690: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x245690u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x245694: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x245694u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x245698: 0x8c235144  lw          $v1, 0x5144($at)
    ctx->pc = 0x245698u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x295144u));
    // 0x24569c: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x24569cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x2456a0: 0x87848d44  lh          $a0, -0x72BC($gp)
    ctx->pc = 0x2456a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937924)));
    // 0x2456a4: 0x87a3005c  lh          $v1, 0x5C($sp)
    ctx->pc = 0x2456a4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x2456a8: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x2456a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2456ac: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2456acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2456b0: 0x8c235148  lw          $v1, 0x5148($at)
    ctx->pc = 0x2456b0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x295148u));
    // 0x2456b4: 0xa464000c  sh          $a0, 0xC($v1)
    ctx->pc = 0x2456b4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 12), (uint16_t)GPR_U32(ctx, 4));
    // 0x2456b8: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x2456b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x2456bc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2456bcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2456c0: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2456c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2456c4: 0x8c235148  lw          $v1, 0x5148($at)
    ctx->pc = 0x2456c4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x295148u));
    // 0x2456c8: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x2456c8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x2456cc: 0x87848d46  lh          $a0, -0x72BA($gp)
    ctx->pc = 0x2456ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937926)));
    // 0x2456d0: 0x87a3005e  lh          $v1, 0x5E($sp)
    ctx->pc = 0x2456d0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 94)));
    // 0x2456d4: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x2456d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2456d8: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2456d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2456dc: 0x8c235148  lw          $v1, 0x5148($at)
    ctx->pc = 0x2456dcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x295148u));
    // 0x2456e0: 0xa464000e  sh          $a0, 0xE($v1)
    ctx->pc = 0x2456e0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 14), (uint16_t)GPR_U32(ctx, 4));
    // 0x2456e4: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x2456e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x2456e8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2456e8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2456ec: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2456ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2456f0: 0x8c235148  lw          $v1, 0x5148($at)
    ctx->pc = 0x2456f0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x295148u));
    // 0x2456f4: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x2456f4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
label_2456f8:
    // 0x2456f8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2456f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2456fc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2456fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x245700: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x245700u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x245704: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x245704u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x245708: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x245708u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24570c: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x24570cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x245710: 0x3e00008  jr          $ra
    ctx->pc = 0x245710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x245718u;
    // 0x245718: 0x0  nop
    ctx->pc = 0x245718u;
    // NOP
    // 0x24571c: 0x0  nop
    ctx->pc = 0x24571cu;
    // NOP
    ctx->pc = 0x245720u;
}
