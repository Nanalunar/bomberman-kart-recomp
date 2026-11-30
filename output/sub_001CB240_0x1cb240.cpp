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

// Function: sub_001CB240
// Address: 0x1cb240 - 0x1cb5b0
void sub_001CB240_0x1cb240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CB240_0x1cb240");
#endif

    switch (ctx->pc) {
        case 0x1cb280u: goto label_1cb280;
        case 0x1cb28cu: goto label_1cb28c;
        case 0x1cb294u: goto label_1cb294;
        case 0x1cb29cu: goto label_1cb29c;
        case 0x1cb3a8u: goto label_1cb3a8;
        case 0x1cb3b8u: goto label_1cb3b8;
        case 0x1cb3c8u: goto label_1cb3c8;
        case 0x1cb3d0u: goto label_1cb3d0;
        case 0x1cb3ecu: goto label_1cb3ec;
        case 0x1cb400u: goto label_1cb400;
        case 0x1cb40cu: goto label_1cb40c;
        case 0x1cb420u: goto label_1cb420;
        case 0x1cb438u: goto label_1cb438;
        case 0x1cb508u: goto label_1cb508;
        case 0x1cb514u: goto label_1cb514;
        case 0x1cb524u: goto label_1cb524;
        case 0x1cb52cu: goto label_1cb52c;
        case 0x1cb548u: goto label_1cb548;
        case 0x1cb55cu: goto label_1cb55c;
        case 0x1cb568u: goto label_1cb568;
        case 0x1cb57cu: goto label_1cb57c;
        default: break;
    }

    ctx->pc = 0x1cb240u;

    // 0x1cb240: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x1cb240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x1cb244: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1cb244u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1cb248: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1cb248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1cb24c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1cb24cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1cb250: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1cb250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1cb254: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1cb254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1cb258: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1cb258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1cb25c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1cb25cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb260: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1cb260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1cb264: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1cb264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1cb268: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1cb268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1cb26c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1cb26cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1cb270: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1cb270u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb274: 0x260418c0  addiu       $a0, $s0, 0x18C0
    ctx->pc = 0x1cb274u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6336));
    // 0x1cb278: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1CB278u;
    SET_GPR_U32(ctx, 31, 0x1CB280u);
    ctx->pc = 0x1CB27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB278u;
    // 0x1cb27c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1CB278u, 0x1CB280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB280u;
label_1cb280:
    // 0x1cb280: 0x260418c0  addiu       $a0, $s0, 0x18C0
    ctx->pc = 0x1cb280u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6336));
    // 0x1cb284: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x1CB284u;
    SET_GPR_U32(ctx, 31, 0x1CB28Cu);
    ctx->pc = 0x1CB288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB284u;
    // 0x1cb288: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x1CB284u, 0x1CB28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB28Cu;
label_1cb28c:
    // 0x1cb28c: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1CB28Cu;
    SET_GPR_U32(ctx, 31, 0x1CB294u);
    ctx->pc = 0x1CB290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB28Cu;
    // 0x1cb290: 0x260418c0  addiu       $a0, $s0, 0x18C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1CB28Cu, 0x1CB294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB294u;
label_1cb294:
    // 0x1cb294: 0x27a600c0  addiu       $a2, $sp, 0xC0
    ctx->pc = 0x1cb294u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1cb298: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1cb298u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1cb29c:
    // 0x1cb29c: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x1cb29cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1cb2a0: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1cb2a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1cb2a4: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x1cb2a4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1cb2a8: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x1cb2a8u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1cb2ac: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1cb2acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1cb2b0: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x1cb2b0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1cb2b4: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1CB2B4u;
    {
        const bool branch_taken_0x1cb2b4 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1CB2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB2B4u;
        // 0x1cb2b8: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb2b4) {
            ctx->pc = 0x1CB29Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cb29c;
        }
    }
    ctx->pc = 0x1CB2BCu;
    // 0x1cb2bc: 0x87b100c2  lh          $s1, 0xC2($sp)
    ctx->pc = 0x1cb2bcu;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 194)));
    // 0x1cb2c0: 0x27be00a4  addiu       $fp, $sp, 0xA4
    ctx->pc = 0x1cb2c0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x1cb2c4: 0x27b700ac  addiu       $s7, $sp, 0xAC
    ctx->pc = 0x1cb2c4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x1cb2c8: 0x27b600b4  addiu       $s6, $sp, 0xB4
    ctx->pc = 0x1cb2c8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x1cb2cc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1cb2ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb2d0: 0x27b400bc  addiu       $s4, $sp, 0xBC
    ctx->pc = 0x1cb2d0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x1cb2d4: 0x26320050  addiu       $s2, $s1, 0x50
    ctx->pc = 0x1cb2d4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
    // 0x1cb2d8: 0xa7b200a0  sh          $s2, 0xA0($sp)
    ctx->pc = 0x1cb2d8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 160), (uint16_t)GPR_U32(ctx, 18));
    // 0x1cb2dc: 0x96021efa  lhu         $v0, 0x1EFA($s0)
    ctx->pc = 0x1cb2dcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 7930)));
    // 0x1cb2e0: 0xc600210c  lwc1        $f0, 0x210C($s0)
    ctx->pc = 0x1cb2e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cb2e4: 0x2442ff80  addiu       $v0, $v0, -0x80
    ctx->pc = 0x1cb2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967168));
    // 0x1cb2e8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1cb2e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1cb2ec: 0x0  nop
    ctx->pc = 0x1cb2ecu;
    // NOP
    // 0x1cb2f0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1cb2f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1cb2f4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1cb2f4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1cb2f8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1cb2f8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1cb2fc: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1cb2fcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1cb300: 0x0  nop
    ctx->pc = 0x1cb300u;
    // NOP
    // 0x1cb304: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x1cb304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1cb308: 0x24430010  addiu       $v1, $v0, 0x10
    ctx->pc = 0x1cb308u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x1cb30c: 0x27a200a8  addiu       $v0, $sp, 0xA8
    ctx->pc = 0x1cb30cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x1cb310: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1cb310u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1cb314: 0x27a200b0  addiu       $v0, $sp, 0xB0
    ctx->pc = 0x1cb314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1cb318: 0xa4520000  sh          $s2, 0x0($v0)
    ctx->pc = 0x1cb318u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 18));
    // 0x1cb31c: 0x96021efa  lhu         $v0, 0x1EFA($s0)
    ctx->pc = 0x1cb31cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 7930)));
    // 0x1cb320: 0xc600210c  lwc1        $f0, 0x210C($s0)
    ctx->pc = 0x1cb320u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cb324: 0x2442ff80  addiu       $v0, $v0, -0x80
    ctx->pc = 0x1cb324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967168));
    // 0x1cb328: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1cb328u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1cb32c: 0x0  nop
    ctx->pc = 0x1cb32cu;
    // NOP
    // 0x1cb330: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1cb330u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1cb334: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1cb334u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1cb338: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1cb338u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1cb33c: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1cb33cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1cb340: 0x0  nop
    ctx->pc = 0x1cb340u;
    // NOP
    // 0x1cb344: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x1cb344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1cb348: 0x24430010  addiu       $v1, $v0, 0x10
    ctx->pc = 0x1cb348u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x1cb34c: 0x27a200b8  addiu       $v0, $sp, 0xB8
    ctx->pc = 0x1cb34cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x1cb350: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1cb350u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1cb354: 0x87b300c4  lh          $s3, 0xC4($sp)
    ctx->pc = 0x1cb354u;
    SET_GPR_S32(ctx, 19, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x1cb358: 0x27a200a2  addiu       $v0, $sp, 0xA2
    ctx->pc = 0x1cb358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 162));
    // 0x1cb35c: 0x26630060  addiu       $v1, $s3, 0x60
    ctx->pc = 0x1cb35cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 96));
    // 0x1cb360: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1cb360u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1cb364: 0x27a200aa  addiu       $v0, $sp, 0xAA
    ctx->pc = 0x1cb364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 170));
    // 0x1cb368: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1cb368u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1cb36c: 0x86021efc  lh          $v0, 0x1EFC($s0)
    ctx->pc = 0x1cb36cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 7932)));
    // 0x1cb370: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x1cb370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1cb374: 0x2443ffa0  addiu       $v1, $v0, -0x60
    ctx->pc = 0x1cb374u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967200));
    // 0x1cb378: 0x27a200b2  addiu       $v0, $sp, 0xB2
    ctx->pc = 0x1cb378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 178));
    // 0x1cb37c: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1cb37cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1cb380: 0x86021efc  lh          $v0, 0x1EFC($s0)
    ctx->pc = 0x1cb380u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 7932)));
    // 0x1cb384: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x1cb384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1cb388: 0x2443ffa0  addiu       $v1, $v0, -0x60
    ctx->pc = 0x1cb388u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967200));
    // 0x1cb38c: 0x27a200ba  addiu       $v0, $sp, 0xBA
    ctx->pc = 0x1cb38cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 186));
    // 0x1cb390: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1cb390u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1cb394: 0xafc00000  sw          $zero, 0x0($fp)
    ctx->pc = 0x1cb394u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 0));
    // 0x1cb398: 0xaee00000  sw          $zero, 0x0($s7)
    ctx->pc = 0x1cb398u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
    // 0x1cb39c: 0xaec00000  sw          $zero, 0x0($s6)
    ctx->pc = 0x1cb39cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
    // 0x1cb3a0: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1CB3A0u;
    SET_GPR_U32(ctx, 31, 0x1CB3A8u);
    ctx->pc = 0x1CB3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB3A0u;
    // 0x1cb3a4: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1CB3A0u, 0x1CB3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB3A8u;
label_1cb3a8:
    // 0x1cb3a8: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1cb3a8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb3ac: 0x24050044  addiu       $a1, $zero, 0x44
    ctx->pc = 0x1cb3acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x1cb3b0: 0xc047600  jal         func_11D800
    ctx->pc = 0x1CB3B0u;
    SET_GPR_U32(ctx, 31, 0x1CB3B8u);
    ctx->pc = 0x1CB3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB3B0u;
    // 0x1cb3b4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x1CB3B0u, 0x1CB3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB3B8u;
label_1cb3b8:
    // 0x1cb3b8: 0x3c030003  lui         $v1, 0x3
    ctx->pc = 0x1cb3b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)3 << 16));
    // 0x1cb3bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1cb3bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb3c0: 0xc04760c  jal         func_11D830
    ctx->pc = 0x1CB3C0u;
    SET_GPR_U32(ctx, 31, 0x1CB3C8u);
    ctx->pc = 0x1CB3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB3C0u;
    // 0x1cb3c4: 0x346517fd  ori         $a1, $v1, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x1CB3C0u, 0x1CB3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB3C8u;
label_1cb3c8:
    // 0x1cb3c8: 0xc046650  jal         func_119940
    ctx->pc = 0x1CB3C8u;
    SET_GPR_U32(ctx, 31, 0x1CB3D0u);
    ctx->pc = 0x1CB3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB3C8u;
    // 0x1cb3cc: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x1CB3C8u, 0x1CB3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB3D0u;
label_1cb3d0:
    // 0x1cb3d0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1cb3d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1cb3d4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1cb3d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb3d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1cb3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cb3dc: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1cb3dcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1cb3e0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1cb3e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1cb3e4: 0xc047618  jal         func_11D860
    ctx->pc = 0x1CB3E4u;
    SET_GPR_U32(ctx, 31, 0x1CB3ECu);
    ctx->pc = 0x1CB3E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB3E4u;
    // 0x1cb3e8: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1CB3E4u, 0x1CB3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB3ECu;
label_1cb3ec:
    // 0x1cb3ec: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x1cb3ecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
    // 0x1cb3f0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1cb3f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb3f4: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x1cb3f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1cb3f8: 0xc050e34  jal         func_1438D0
    ctx->pc = 0x1CB3F8u;
    SET_GPR_U32(ctx, 31, 0x1CB400u);
    ctx->pc = 0x1CB3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB3F8u;
    // 0x1cb3fc: 0x24c6a220  addiu       $a2, $a2, -0x5DE0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294943264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1438D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1438D0u, 0x1CB3F8u, 0x1CB400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB400u;
label_1cb400:
    // 0x1cb400: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1cb400u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb404: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1CB404u;
    SET_GPR_U32(ctx, 31, 0x1CB40Cu);
    ctx->pc = 0x1CB408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB404u;
    // 0x1cb408: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1CB404u, 0x1CB40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB40Cu;
label_1cb40c:
    // 0x1cb40c: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x1cb40cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1cb410: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1cb410u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1cb414: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1cb414u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb418: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1CB418u;
    SET_GPR_U32(ctx, 31, 0x1CB420u);
    ctx->pc = 0x1CB41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB418u;
    // 0x1cb41c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1CB418u, 0x1CB420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB420u;
label_1cb420:
    // 0x1cb420: 0x8e022114  lw          $v0, 0x2114($s0)
    ctx->pc = 0x1cb420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8468)));
    // 0x1cb424: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1cb424u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1cb428: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CB428u;
    {
        const bool branch_taken_0x1cb428 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CB42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB428u;
        // 0x1cb42c: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb428) {
            ctx->pc = 0x1CB438u;
            goto label_1cb438;
        }
    }
    ctx->pc = 0x1CB430u;
    // 0x1cb430: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x1CB430u;
    {
        const bool branch_taken_0x1cb430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CB434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB430u;
        // 0x1cb434: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb430) {
            ctx->pc = 0x1CB584u;
            goto label_1cb584;
        }
    }
    ctx->pc = 0x1CB438u;
label_1cb438:
    // 0x1cb438: 0xa7b200a0  sh          $s2, 0xA0($sp)
    ctx->pc = 0x1cb438u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 160), (uint16_t)GPR_U32(ctx, 18));
    // 0x1cb43c: 0x266200a0  addiu       $v0, $s3, 0xA0
    ctx->pc = 0x1cb43cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 160));
    // 0x1cb440: 0x96031efa  lhu         $v1, 0x1EFA($s0)
    ctx->pc = 0x1cb440u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 7930)));
    // 0x1cb444: 0xc6002110  lwc1        $f0, 0x2110($s0)
    ctx->pc = 0x1cb444u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8464)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cb448: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1cb448u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb44c: 0x2463ff80  addiu       $v1, $v1, -0x80
    ctx->pc = 0x1cb44cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967168));
    // 0x1cb450: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1cb450u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1cb454: 0x0  nop
    ctx->pc = 0x1cb454u;
    // NOP
    // 0x1cb458: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1cb458u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1cb45c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1cb45cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1cb460: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1cb460u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1cb464: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1cb464u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1cb468: 0x0  nop
    ctx->pc = 0x1cb468u;
    // NOP
    // 0x1cb46c: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x1cb46cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x1cb470: 0x24650010  addiu       $a1, $v1, 0x10
    ctx->pc = 0x1cb470u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x1cb474: 0x27a300a8  addiu       $v1, $sp, 0xA8
    ctx->pc = 0x1cb474u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x1cb478: 0xa4650000  sh          $a1, 0x0($v1)
    ctx->pc = 0x1cb478u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x1cb47c: 0x27a300b0  addiu       $v1, $sp, 0xB0
    ctx->pc = 0x1cb47cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1cb480: 0xa4720000  sh          $s2, 0x0($v1)
    ctx->pc = 0x1cb480u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 18));
    // 0x1cb484: 0x96031efa  lhu         $v1, 0x1EFA($s0)
    ctx->pc = 0x1cb484u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 7930)));
    // 0x1cb488: 0xc6002110  lwc1        $f0, 0x2110($s0)
    ctx->pc = 0x1cb488u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8464)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cb48c: 0x2463ff80  addiu       $v1, $v1, -0x80
    ctx->pc = 0x1cb48cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967168));
    // 0x1cb490: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1cb490u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1cb494: 0x0  nop
    ctx->pc = 0x1cb494u;
    // NOP
    // 0x1cb498: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1cb498u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1cb49c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1cb49cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1cb4a0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1cb4a0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1cb4a4: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1cb4a4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1cb4a8: 0x0  nop
    ctx->pc = 0x1cb4a8u;
    // NOP
    // 0x1cb4ac: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x1cb4acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x1cb4b0: 0x24650010  addiu       $a1, $v1, 0x10
    ctx->pc = 0x1cb4b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x1cb4b4: 0x27a300b8  addiu       $v1, $sp, 0xB8
    ctx->pc = 0x1cb4b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x1cb4b8: 0xa4650000  sh          $a1, 0x0($v1)
    ctx->pc = 0x1cb4b8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x1cb4bc: 0x27a300a2  addiu       $v1, $sp, 0xA2
    ctx->pc = 0x1cb4bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 162));
    // 0x1cb4c0: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x1cb4c0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1cb4c4: 0x27a300aa  addiu       $v1, $sp, 0xAA
    ctx->pc = 0x1cb4c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 170));
    // 0x1cb4c8: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x1cb4c8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1cb4cc: 0x86021efc  lh          $v0, 0x1EFC($s0)
    ctx->pc = 0x1cb4ccu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 7932)));
    // 0x1cb4d0: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x1cb4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1cb4d4: 0x2443ff20  addiu       $v1, $v0, -0xE0
    ctx->pc = 0x1cb4d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967072));
    // 0x1cb4d8: 0x27a200b2  addiu       $v0, $sp, 0xB2
    ctx->pc = 0x1cb4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 178));
    // 0x1cb4dc: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1cb4dcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1cb4e0: 0x86021efc  lh          $v0, 0x1EFC($s0)
    ctx->pc = 0x1cb4e0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 7932)));
    // 0x1cb4e4: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x1cb4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1cb4e8: 0x2443ff20  addiu       $v1, $v0, -0xE0
    ctx->pc = 0x1cb4e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967072));
    // 0x1cb4ec: 0x27a200ba  addiu       $v0, $sp, 0xBA
    ctx->pc = 0x1cb4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 186));
    // 0x1cb4f0: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1cb4f0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1cb4f4: 0xafc00000  sw          $zero, 0x0($fp)
    ctx->pc = 0x1cb4f4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 0));
    // 0x1cb4f8: 0xaee00000  sw          $zero, 0x0($s7)
    ctx->pc = 0x1cb4f8u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
    // 0x1cb4fc: 0xaec00000  sw          $zero, 0x0($s6)
    ctx->pc = 0x1cb4fcu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
    // 0x1cb500: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1CB500u;
    SET_GPR_U32(ctx, 31, 0x1CB508u);
    ctx->pc = 0x1CB504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB500u;
    // 0x1cb504: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1CB500u, 0x1CB508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB508u;
label_1cb508:
    // 0x1cb508: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1cb508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb50c: 0xc047600  jal         func_11D800
    ctx->pc = 0x1CB50Cu;
    SET_GPR_U32(ctx, 31, 0x1CB514u);
    ctx->pc = 0x1CB510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB50Cu;
    // 0x1cb510: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x1CB50Cu, 0x1CB514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB514u;
label_1cb514:
    // 0x1cb514: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1cb514u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb518: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x1cb518u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x1cb51c: 0xc04760c  jal         func_11D830
    ctx->pc = 0x1CB51Cu;
    SET_GPR_U32(ctx, 31, 0x1CB524u);
    ctx->pc = 0x1CB520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB51Cu;
    // 0x1cb520: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x1CB51Cu, 0x1CB524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB524u;
label_1cb524:
    // 0x1cb524: 0xc046650  jal         func_119940
    ctx->pc = 0x1CB524u;
    SET_GPR_U32(ctx, 31, 0x1CB52Cu);
    ctx->pc = 0x1CB528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB524u;
    // 0x1cb528: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x1CB524u, 0x1CB52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB52Cu;
label_1cb52c:
    // 0x1cb52c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1cb52cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1cb530: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1cb530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb534: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1cb534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cb538: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1cb538u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1cb53c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1cb53cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1cb540: 0xc047618  jal         func_11D860
    ctx->pc = 0x1CB540u;
    SET_GPR_U32(ctx, 31, 0x1CB548u);
    ctx->pc = 0x1CB544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB540u;
    // 0x1cb544: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1CB540u, 0x1CB548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB548u;
label_1cb548:
    // 0x1cb548: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x1cb548u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
    // 0x1cb54c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1cb54cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb550: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x1cb550u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1cb554: 0xc050e34  jal         func_1438D0
    ctx->pc = 0x1CB554u;
    SET_GPR_U32(ctx, 31, 0x1CB55Cu);
    ctx->pc = 0x1CB558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB554u;
    // 0x1cb558: 0x24c6a240  addiu       $a2, $a2, -0x5DC0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294943296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1438D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1438D0u, 0x1CB554u, 0x1CB55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB55Cu;
label_1cb55c:
    // 0x1cb55c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cb55cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb560: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1CB560u;
    SET_GPR_U32(ctx, 31, 0x1CB568u);
    ctx->pc = 0x1CB564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB560u;
    // 0x1cb564: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1CB560u, 0x1CB568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB568u;
label_1cb568:
    // 0x1cb568: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x1cb568u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1cb56c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1cb56cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1cb570: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1cb570u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb574: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1CB574u;
    SET_GPR_U32(ctx, 31, 0x1CB57Cu);
    ctx->pc = 0x1CB578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB574u;
    // 0x1cb578: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1CB574u, 0x1CB57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB57Cu;
label_1cb57c:
    // 0x1cb57c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1cb57cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb580: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1cb580u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_1cb584:
    // 0x1cb584: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1cb584u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1cb588: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1cb588u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1cb58c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1cb58cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1cb590: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1cb590u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1cb594: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1cb594u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1cb598: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1cb598u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1cb59c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1cb59cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cb5a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1cb5a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cb5a4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cb5a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cb5a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1CB5A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CB5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB5A8u;
        // 0x1cb5ac: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CB5A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CB5B0u;
}
