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

// Function: sub_0011F390
// Address: 0x11f390 - 0x11f630
void sub_0011F390_0x11f390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011F390_0x11f390");
#endif

    switch (ctx->pc) {
        case 0x11f430u: goto label_11f430;
        case 0x11f4c4u: goto label_11f4c4;
        case 0x11f5b8u: goto label_11f5b8;
        default: break;
    }

    ctx->pc = 0x11f390u;

    // 0x11f390: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x11f390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x11f394: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x11f394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x11f398: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x11f398u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x11f39c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x11f39cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x11f3a0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x11f3a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x11f3a4: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x11f3a4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f3a8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x11f3a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x11f3ac: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x11f3acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x11f3b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x11f3b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x11f3b4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x11f3b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f3b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x11f3b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x11f3bc: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x11f3bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x11f3c0: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x11f3c0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x11f3c4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x11f3c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f3c8: 0xa0850003  sb          $a1, 0x3($a0)
    ctx->pc = 0x11f3c8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 5));
    // 0x11f3cc: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x11f3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x11f3d0: 0x34430101  ori         $v1, $v0, 0x101
    ctx->pc = 0x11f3d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)257);
    // 0x11f3d4: 0xa0800002  sb          $zero, 0x2($a0)
    ctx->pc = 0x11f3d4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x11f3d8: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x11f3d8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x11f3dc: 0x3c026e01  lui         $v0, 0x6E01
    ctx->pc = 0x11f3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28161 << 16));
    // 0x11f3e0: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x11f3e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
    // 0x11f3e4: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x11f3e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x11f3e8: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x11f3e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
    // 0x11f3ec: 0x34038001  ori         $v1, $zero, 0x8001
    ctx->pc = 0x11f3ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x11f3f0: 0xa0870010  sb          $a3, 0x10($a0)
    ctx->pc = 0x11f3f0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 16), (uint8_t)GPR_U32(ctx, 7));
    // 0x11f3f4: 0x24820010  addiu       $v0, $a0, 0x10
    ctx->pc = 0x11f3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x11f3f8: 0xa0850011  sb          $a1, 0x11($a0)
    ctx->pc = 0x11f3f8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 17), (uint8_t)GPR_U32(ctx, 5));
    // 0x11f3fc: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x11f3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x11f400: 0xa0800012  sb          $zero, 0x12($a0)
    ctx->pc = 0x11f400u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 18), (uint8_t)GPR_U32(ctx, 0));
    // 0x11f404: 0x24510004  addiu       $s1, $v0, 0x4
    ctx->pc = 0x11f404u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x11f408: 0xa0800013  sb          $zero, 0x13($a0)
    ctx->pc = 0x11f408u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 19), (uint8_t)GPR_U32(ctx, 0));
    // 0x11f40c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x11f40cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f410: 0xa4830014  sh          $v1, 0x14($a0)
    ctx->pc = 0x11f410u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 20), (uint16_t)GPR_U32(ctx, 3));
    // 0x11f414: 0x2402006c  addiu       $v0, $zero, 0x6C
    ctx->pc = 0x11f414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x11f418: 0xa0870016  sb          $a3, 0x16($a0)
    ctx->pc = 0x11f418u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 22), (uint8_t)GPR_U32(ctx, 7));
    // 0x11f41c: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x11f41cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f420: 0xa0820017  sb          $v0, 0x17($a0)
    ctx->pc = 0x11f420u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 23), (uint8_t)GPR_U32(ctx, 2));
    // 0x11f424: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x11f424u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x11f428: 0xc07f0f4  jal         func_1FC3D0
    ctx->pc = 0x11F428u;
    SET_GPR_U32(ctx, 31, 0x11F430u);
    ctx->pc = 0x11F42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F428u;
    // 0x11f42c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC3D0u, 0x11F428u, 0x11F430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F430u;
label_11f430:
    // 0x11f430: 0x26220040  addiu       $v0, $s1, 0x40
    ctx->pc = 0x11f430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
    // 0x11f434: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x11f434u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f438: 0x24430004  addiu       $v1, $v0, 0x4
    ctx->pc = 0x11f438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x11f43c: 0x24090014  addiu       $t1, $zero, 0x14
    ctx->pc = 0x11f43cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x11f440: 0x2402002e  addiu       $v0, $zero, 0x2E
    ctx->pc = 0x11f440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x11f444: 0x34088000  ori         $t0, $zero, 0x8000
    ctx->pc = 0x11f444u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x11f448: 0xa6220040  sh          $v0, 0x40($s1)
    ctx->pc = 0x11f448u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 64), (uint16_t)GPR_U32(ctx, 2));
    // 0x11f44c: 0x2407006c  addiu       $a3, $zero, 0x6C
    ctx->pc = 0x11f44cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x11f450: 0x24620004  addiu       $v0, $v1, 0x4
    ctx->pc = 0x11f450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x11f454: 0xa2200042  sb          $zero, 0x42($s1)
    ctx->pc = 0x11f454u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 66), (uint8_t)GPR_U32(ctx, 0));
    // 0x11f458: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x11f458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x11f45c: 0xa2290043  sb          $t1, 0x43($s1)
    ctx->pc = 0x11f45cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 67), (uint8_t)GPR_U32(ctx, 9));
    // 0x11f460: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x11f460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x11f464: 0xa6280044  sh          $t0, 0x44($s1)
    ctx->pc = 0x11f464u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 68), (uint16_t)GPR_U32(ctx, 8));
    // 0x11f468: 0x24520004  addiu       $s2, $v0, 0x4
    ctx->pc = 0x11f468u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x11f46c: 0x2403002a  addiu       $v1, $zero, 0x2A
    ctx->pc = 0x11f46cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x11f470: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x11f470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11f474: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x11f474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f478: 0xa2220046  sb          $v0, 0x46($s1)
    ctx->pc = 0x11f478u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 70), (uint8_t)GPR_U32(ctx, 2));
    // 0x11f47c: 0x24060050  addiu       $a2, $zero, 0x50
    ctx->pc = 0x11f47cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x11f480: 0xa2270047  sb          $a3, 0x47($s1)
    ctx->pc = 0x11f480u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 71), (uint8_t)GPR_U32(ctx, 7));
    // 0x11f484: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x11f484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x11f488: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x11f488u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11f48c: 0xe6200048  swc1        $f0, 0x48($s1)
    ctx->pc = 0x11f48cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 72), bits); }
    // 0x11f490: 0xc6600004  lwc1        $f0, 0x4($s3)
    ctx->pc = 0x11f490u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11f494: 0xe620004c  swc1        $f0, 0x4C($s1)
    ctx->pc = 0x11f494u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 76), bits); }
    // 0x11f498: 0xc6600008  lwc1        $f0, 0x8($s3)
    ctx->pc = 0x11f498u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11f49c: 0xe6200050  swc1        $f0, 0x50($s1)
    ctx->pc = 0x11f49cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 80), bits); }
    // 0x11f4a0: 0xc660000c  lwc1        $f0, 0xC($s3)
    ctx->pc = 0x11f4a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11f4a4: 0xe6200054  swc1        $f0, 0x54($s1)
    ctx->pc = 0x11f4a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 84), bits); }
    // 0x11f4a8: 0xa6230058  sh          $v1, 0x58($s1)
    ctx->pc = 0x11f4a8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 88), (uint16_t)GPR_U32(ctx, 3));
    // 0x11f4ac: 0xa220005a  sb          $zero, 0x5A($s1)
    ctx->pc = 0x11f4acu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 90), (uint8_t)GPR_U32(ctx, 0));
    // 0x11f4b0: 0xa229005b  sb          $t1, 0x5B($s1)
    ctx->pc = 0x11f4b0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 91), (uint8_t)GPR_U32(ctx, 9));
    // 0x11f4b4: 0xa628005c  sh          $t0, 0x5C($s1)
    ctx->pc = 0x11f4b4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 92), (uint16_t)GPR_U32(ctx, 8));
    // 0x11f4b8: 0xa222005e  sb          $v0, 0x5E($s1)
    ctx->pc = 0x11f4b8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 94), (uint8_t)GPR_U32(ctx, 2));
    // 0x11f4bc: 0xc07f0f4  jal         func_1FC3D0
    ctx->pc = 0x11F4BCu;
    SET_GPR_U32(ctx, 31, 0x11F4C4u);
    ctx->pc = 0x11F4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F4BCu;
    // 0x11f4c0: 0xa227005f  sb          $a3, 0x5F($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 95), (uint8_t)GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC3D0u, 0x11F4BCu, 0x11F4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F4C4u;
label_11f4c4:
    // 0x11f4c4: 0x26420050  addiu       $v0, $s2, 0x50
    ctx->pc = 0x11f4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 80));
    // 0x11f4c8: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x11f4c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x11f4cc: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x11f4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x11f4d0: 0xa6430050  sh          $v1, 0x50($s2)
    ctx->pc = 0x11f4d0u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 80), (uint16_t)GPR_U32(ctx, 3));
    // 0x11f4d4: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x11f4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x11f4d8: 0xa2400052  sb          $zero, 0x52($s2)
    ctx->pc = 0x11f4d8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 82), (uint8_t)GPR_U32(ctx, 0));
    // 0x11f4dc: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x11f4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x11f4e0: 0xa2430053  sb          $v1, 0x53($s2)
    ctx->pc = 0x11f4e0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 83), (uint8_t)GPR_U32(ctx, 3));
    // 0x11f4e4: 0x24440004  addiu       $a0, $v0, 0x4
    ctx->pc = 0x11f4e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x11f4e8: 0x24020066  addiu       $v0, $zero, 0x66
    ctx->pc = 0x11f4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
    // 0x11f4ec: 0xa6420054  sh          $v0, 0x54($s2)
    ctx->pc = 0x11f4ecu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 84), (uint16_t)GPR_U32(ctx, 2));
    // 0x11f4f0: 0x24820010  addiu       $v0, $a0, 0x10
    ctx->pc = 0x11f4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x11f4f4: 0xa2400056  sb          $zero, 0x56($s2)
    ctx->pc = 0x11f4f4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 86), (uint8_t)GPR_U32(ctx, 0));
    // 0x11f4f8: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x11f4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x11f4fc: 0xa2430057  sb          $v1, 0x57($s2)
    ctx->pc = 0x11f4fcu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 87), (uint8_t)GPR_U32(ctx, 3));
    // 0x11f500: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x11f500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x11f504: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x11f504u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11f508: 0x24460010  addiu       $a2, $v0, 0x10
    ctx->pc = 0x11f508u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x11f50c: 0x24020102  addiu       $v0, $zero, 0x102
    ctx->pc = 0x11f50cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 258));
    // 0x11f510: 0xa6420058  sh          $v0, 0x58($s2)
    ctx->pc = 0x11f510u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 88), (uint16_t)GPR_U32(ctx, 2));
    // 0x11f514: 0xa240005a  sb          $zero, 0x5A($s2)
    ctx->pc = 0x11f514u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 90), (uint8_t)GPR_U32(ctx, 0));
    // 0x11f518: 0x34028001  ori         $v0, $zero, 0x8001
    ctx->pc = 0x11f518u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x11f51c: 0xa243005b  sb          $v1, 0x5B($s2)
    ctx->pc = 0x11f51cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 91), (uint8_t)GPR_U32(ctx, 3));
    // 0x11f520: 0xa642005c  sh          $v0, 0x5C($s2)
    ctx->pc = 0x11f520u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 92), (uint16_t)GPR_U32(ctx, 2));
    // 0x11f524: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x11f524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x11f528: 0x2402006c  addiu       $v0, $zero, 0x6C
    ctx->pc = 0x11f528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x11f52c: 0xa243005e  sb          $v1, 0x5E($s2)
    ctx->pc = 0x11f52cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 94), (uint8_t)GPR_U32(ctx, 3));
    // 0x11f530: 0xa242005f  sb          $v0, 0x5F($s2)
    ctx->pc = 0x11f530u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 95), (uint8_t)GPR_U32(ctx, 2));
    // 0x11f534: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x11f534u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11f538: 0xe6400060  swc1        $f0, 0x60($s2)
    ctx->pc = 0x11f538u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 96), bits); }
    // 0x11f53c: 0xc6800004  lwc1        $f0, 0x4($s4)
    ctx->pc = 0x11f53cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11f540: 0xe6400064  swc1        $f0, 0x64($s2)
    ctx->pc = 0x11f540u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 100), bits); }
    // 0x11f544: 0xc6800008  lwc1        $f0, 0x8($s4)
    ctx->pc = 0x11f544u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11f548: 0xe6400068  swc1        $f0, 0x68($s2)
    ctx->pc = 0x11f548u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 104), bits); }
    // 0x11f54c: 0xc680000c  lwc1        $f0, 0xC($s4)
    ctx->pc = 0x11f54cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11f550: 0xe640006c  swc1        $f0, 0x6C($s2)
    ctx->pc = 0x11f550u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 108), bits); }
    // 0x11f554: 0xc6800010  lwc1        $f0, 0x10($s4)
    ctx->pc = 0x11f554u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11f558: 0xe6400070  swc1        $f0, 0x70($s2)
    ctx->pc = 0x11f558u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 112), bits); }
    // 0x11f55c: 0xc6800014  lwc1        $f0, 0x14($s4)
    ctx->pc = 0x11f55cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11f560: 0xe6400074  swc1        $f0, 0x74($s2)
    ctx->pc = 0x11f560u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 116), bits); }
    // 0x11f564: 0xc6800018  lwc1        $f0, 0x18($s4)
    ctx->pc = 0x11f564u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11f568: 0xe6400078  swc1        $f0, 0x78($s2)
    ctx->pc = 0x11f568u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 120), bits); }
    // 0x11f56c: 0xc680001c  lwc1        $f0, 0x1C($s4)
    ctx->pc = 0x11f56cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11f570: 0xe640007c  swc1        $f0, 0x7C($s2)
    ctx->pc = 0x11f570u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 124), bits); }
    // 0x11f574: 0xc6800020  lwc1        $f0, 0x20($s4)
    ctx->pc = 0x11f574u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11f578: 0xe6400080  swc1        $f0, 0x80($s2)
    ctx->pc = 0x11f578u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 128), bits); }
    // 0x11f57c: 0xc6800024  lwc1        $f0, 0x24($s4)
    ctx->pc = 0x11f57cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11f580: 0xe6400084  swc1        $f0, 0x84($s2)
    ctx->pc = 0x11f580u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 132), bits); }
    // 0x11f584: 0xc6800028  lwc1        $f0, 0x28($s4)
    ctx->pc = 0x11f584u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11f588: 0xe6400088  swc1        $f0, 0x88($s2)
    ctx->pc = 0x11f588u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 136), bits); }
    // 0x11f58c: 0xc680002c  lwc1        $f0, 0x2C($s4)
    ctx->pc = 0x11f58cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11f590: 0xe640008c  swc1        $f0, 0x8C($s2)
    ctx->pc = 0x11f590u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 140), bits); }
    // 0x11f594: 0xc6800030  lwc1        $f0, 0x30($s4)
    ctx->pc = 0x11f594u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11f598: 0xe6400090  swc1        $f0, 0x90($s2)
    ctx->pc = 0x11f598u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 144), bits); }
    // 0x11f59c: 0xc6800034  lwc1        $f0, 0x34($s4)
    ctx->pc = 0x11f59cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11f5a0: 0xe6400094  swc1        $f0, 0x94($s2)
    ctx->pc = 0x11f5a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 148), bits); }
    // 0x11f5a4: 0xc6800038  lwc1        $f0, 0x38($s4)
    ctx->pc = 0x11f5a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11f5a8: 0xe6400098  swc1        $f0, 0x98($s2)
    ctx->pc = 0x11f5a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 152), bits); }
    // 0x11f5ac: 0xc680003c  lwc1        $f0, 0x3C($s4)
    ctx->pc = 0x11f5acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11f5b0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x11F5B0u;
    {
        const bool branch_taken_0x11f5b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F5B0u;
        // 0x11f5b4: 0xe640009c  swc1        $f0, 0x9C($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 156), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f5b0) {
            ctx->pc = 0x11F5C0u;
            goto label_11f5c0;
        }
    }
    ctx->pc = 0x11F5B8u;
label_11f5b8:
    // 0x11f5b8: 0xa0c00000  sb          $zero, 0x0($a2)
    ctx->pc = 0x11f5b8u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x11f5bc: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x11f5bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_11f5c0:
    // 0x11f5c0: 0x30c2000f  andi        $v0, $a2, 0xF
    ctx->pc = 0x11f5c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)15);
    // 0x11f5c4: 0x0  nop
    ctx->pc = 0x11f5c4u;
    // NOP
    // 0x11f5c8: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x11F5C8u;
    {
        const bool branch_taken_0x11f5c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11f5c8) {
            ctx->pc = 0x11F5B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11f5b8;
        }
    }
    ctx->pc = 0x11F5D0u;
    // 0x11f5d0: 0xd01023  subu        $v0, $a2, $s0
    ctx->pc = 0x11f5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    // 0x11f5d4: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x11f5d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x11f5d8: 0x21102  srl         $v0, $v0, 4
    ctx->pc = 0x11f5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
    // 0x11f5dc: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x11f5dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x11f5e0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x11f5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x11f5e4: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x11f5e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x11f5e8: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x11f5e8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x11f5ec: 0x2463a6c0  addiu       $v1, $v1, -0x5940
    ctx->pc = 0x11f5ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944448));
    // 0x11f5f0: 0xa4c50000  sh          $a1, 0x0($a2)
    ctx->pc = 0x11f5f0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x11f5f4: 0x24c20010  addiu       $v0, $a2, 0x10
    ctx->pc = 0x11f5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x11f5f8: 0xa0c40003  sb          $a0, 0x3($a2)
    ctx->pc = 0x11f5f8u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 3), (uint8_t)GPR_U32(ctx, 4));
    // 0x11f5fc: 0xa0c00002  sb          $zero, 0x2($a2)
    ctx->pc = 0x11f5fcu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x11f600: 0xacc30004  sw          $v1, 0x4($a2)
    ctx->pc = 0x11f600u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
    // 0x11f604: 0xacc00008  sw          $zero, 0x8($a2)
    ctx->pc = 0x11f604u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
    // 0x11f608: 0xacc0000c  sw          $zero, 0xC($a2)
    ctx->pc = 0x11f608u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 0));
    // 0x11f60c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x11f60cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x11f610: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x11f610u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x11f614: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x11f614u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11f618: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x11f618u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11f61c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x11f61cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11f620: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x11f620u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11f624: 0x3e00008  jr          $ra
    ctx->pc = 0x11F624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11F628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F624u;
        // 0x11f628: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11F624u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11F62Cu;
    // 0x11f62c: 0x0  nop
    ctx->pc = 0x11f62cu;
    // NOP
    ctx->pc = 0x11f630u;
}
