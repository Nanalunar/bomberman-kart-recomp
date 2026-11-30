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

// Function: sub_001A6900
// Address: 0x1a6900 - 0x1a71a0
void sub_001A6900_0x1a6900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A6900_0x1a6900");
#endif

    switch (ctx->pc) {
        case 0x1a6998u: goto label_1a6998;
        case 0x1a6a08u: goto label_1a6a08;
        case 0x1a6a3cu: goto label_1a6a3c;
        case 0x1a6aacu: goto label_1a6aac;
        case 0x1a6ae4u: goto label_1a6ae4;
        case 0x1a6afcu: goto label_1a6afc;
        case 0x1a6b0cu: goto label_1a6b0c;
        case 0x1a6b50u: goto label_1a6b50;
        case 0x1a6b70u: goto label_1a6b70;
        case 0x1a6b90u: goto label_1a6b90;
        case 0x1a6bb0u: goto label_1a6bb0;
        case 0x1a6bd0u: goto label_1a6bd0;
        case 0x1a6bf0u: goto label_1a6bf0;
        case 0x1a6c50u: goto label_1a6c50;
        case 0x1a6c70u: goto label_1a6c70;
        case 0x1a6c90u: goto label_1a6c90;
        case 0x1a6cb0u: goto label_1a6cb0;
        case 0x1a6cd0u: goto label_1a6cd0;
        case 0x1a6cf0u: goto label_1a6cf0;
        case 0x1a6d54u: goto label_1a6d54;
        case 0x1a6d88u: goto label_1a6d88;
        case 0x1a6da4u: goto label_1a6da4;
        case 0x1a6dc8u: goto label_1a6dc8;
        case 0x1a6df0u: goto label_1a6df0;
        case 0x1a6e1cu: goto label_1a6e1c;
        case 0x1a6e38u: goto label_1a6e38;
        case 0x1a6e44u: goto label_1a6e44;
        case 0x1a6e50u: goto label_1a6e50;
        case 0x1a6e58u: goto label_1a6e58;
        case 0x1a6e80u: goto label_1a6e80;
        case 0x1a6e9cu: goto label_1a6e9c;
        case 0x1a6ed0u: goto label_1a6ed0;
        case 0x1a6ef8u: goto label_1a6ef8;
        case 0x1a6f00u: goto label_1a6f00;
        case 0x1a6f1cu: goto label_1a6f1c;
        case 0x1a6f30u: goto label_1a6f30;
        case 0x1a6f4cu: goto label_1a6f4c;
        case 0x1a6f60u: goto label_1a6f60;
        case 0x1a6f7cu: goto label_1a6f7c;
        case 0x1a6f90u: goto label_1a6f90;
        case 0x1a6facu: goto label_1a6fac;
        case 0x1a6fd4u: goto label_1a6fd4;
        case 0x1a6fe8u: goto label_1a6fe8;
        case 0x1a7004u: goto label_1a7004;
        case 0x1a7018u: goto label_1a7018;
        case 0x1a7034u: goto label_1a7034;
        case 0x1a7048u: goto label_1a7048;
        case 0x1a7064u: goto label_1a7064;
        case 0x1a7080u: goto label_1a7080;
        case 0x1a7094u: goto label_1a7094;
        case 0x1a70a4u: goto label_1a70a4;
        case 0x1a70b8u: goto label_1a70b8;
        case 0x1a70c0u: goto label_1a70c0;
        case 0x1a70e4u: goto label_1a70e4;
        case 0x1a70fcu: goto label_1a70fc;
        case 0x1a710cu: goto label_1a710c;
        case 0x1a7114u: goto label_1a7114;
        case 0x1a7134u: goto label_1a7134;
        case 0x1a7154u: goto label_1a7154;
        case 0x1a7180u: goto label_1a7180;
        default: break;
    }

    ctx->pc = 0x1a6900u;

    // 0x1a6900: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x1a6900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x1a6904: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x1a6904u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x1a6908: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1a6908u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1a690c: 0x27a900e0  addiu       $t1, $sp, 0xE0
    ctx->pc = 0x1a690cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1a6910: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1a6910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1a6914: 0x27a800e8  addiu       $t0, $sp, 0xE8
    ctx->pc = 0x1a6914u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x1a6918: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a6918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a691c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1a691cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6920: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a6920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a6924: 0x27a700f0  addiu       $a3, $sp, 0xF0
    ctx->pc = 0x1a6924u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1a6928: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a6928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a692c: 0x27a600f8  addiu       $a2, $sp, 0xF8
    ctx->pc = 0x1a692cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x1a6930: 0xc78082b0  lwc1        $f0, -0x7D50($gp)
    ctx->pc = 0x1a6930u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294935216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a6934: 0x938582b4  lbu         $a1, -0x7D4C($gp)
    ctx->pc = 0x1a6934u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935220)));
    // 0x1a6938: 0x24631ed0  addiu       $v1, $v1, 0x1ED0
    ctx->pc = 0x1a6938u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7888));
    // 0x1a693c: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1a693cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1a6940: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a6940u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6944: 0xe5200000  swc1        $f0, 0x0($t1)
    ctx->pc = 0x1a6944u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 0), bits); }
    // 0x1a6948: 0xa1250004  sb          $a1, 0x4($t1)
    ctx->pc = 0x1a6948u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 4), (uint8_t)GPR_U32(ctx, 5));
    // 0x1a694c: 0xc78082b8  lwc1        $f0, -0x7D48($gp)
    ctx->pc = 0x1a694cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294935224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a6950: 0x938582bc  lbu         $a1, -0x7D44($gp)
    ctx->pc = 0x1a6950u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935228)));
    // 0x1a6954: 0xe5000000  swc1        $f0, 0x0($t0)
    ctx->pc = 0x1a6954u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 0), bits); }
    // 0x1a6958: 0xa1050004  sb          $a1, 0x4($t0)
    ctx->pc = 0x1a6958u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 4), (uint8_t)GPR_U32(ctx, 5));
    // 0x1a695c: 0xc78082c0  lwc1        $f0, -0x7D40($gp)
    ctx->pc = 0x1a695cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294935232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a6960: 0x938582c4  lbu         $a1, -0x7D3C($gp)
    ctx->pc = 0x1a6960u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935236)));
    // 0x1a6964: 0xe4e00000  swc1        $f0, 0x0($a3)
    ctx->pc = 0x1a6964u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x1a6968: 0xa0e50004  sb          $a1, 0x4($a3)
    ctx->pc = 0x1a6968u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 4), (uint8_t)GPR_U32(ctx, 5));
    // 0x1a696c: 0xc78082c8  lwc1        $f0, -0x7D38($gp)
    ctx->pc = 0x1a696cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294935240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a6970: 0x938582cc  lbu         $a1, -0x7D34($gp)
    ctx->pc = 0x1a6970u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935244)));
    // 0x1a6974: 0xe4c00000  swc1        $f0, 0x0($a2)
    ctx->pc = 0x1a6974u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x1a6978: 0xa0c50004  sb          $a1, 0x4($a2)
    ctx->pc = 0x1a6978u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 4), (uint8_t)GPR_U32(ctx, 5));
    // 0x1a697c: 0x78630000  lq          $v1, 0x0($v1)
    ctx->pc = 0x1a697cu;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x2C1ED0u));
    // 0x1a6980: 0x7c830000  sq          $v1, 0x0($a0)
    ctx->pc = 0x1a6980u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 3));
    // 0x1a6984: 0xafa90050  sw          $t1, 0x50($sp)
    ctx->pc = 0x1a6984u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 9));
    // 0x1a6988: 0xafa80054  sw          $t0, 0x54($sp)
    ctx->pc = 0x1a6988u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 8));
    // 0x1a698c: 0xafa70058  sw          $a3, 0x58($sp)
    ctx->pc = 0x1a698cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 7));
    // 0x1a6990: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1A6990u;
    {
        const bool branch_taken_0x1a6990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6990u;
        // 0x1a6994: 0xafa6005c  sw          $a2, 0x5C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6990) {
            ctx->pc = 0x1A69BCu;
            goto label_1a69bc;
        }
    }
    ctx->pc = 0x1A6998u;
label_1a6998:
    // 0x1a6998: 0x2622021  addu        $a0, $s3, $v0
    ctx->pc = 0x1a6998u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1a699c: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x1a699cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x1a69a0: 0x9085101c  lbu         $a1, 0x101C($a0)
    ctx->pc = 0x1a69a0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4124)));
    // 0x1a69a4: 0x8c630050  lw          $v1, 0x50($v1)
    ctx->pc = 0x1a69a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 80)));
    // 0x1a69a8: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x1a69a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a69ac: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x1a69acu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a69b0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a69b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a69b4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1a69b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1a69b8: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x1a69b8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
label_1a69bc:
    // 0x1a69bc: 0x0  nop
    ctx->pc = 0x1a69bcu;
    // NOP
    // 0x1a69c0: 0x82641120  lb          $a0, 0x1120($s3)
    ctx->pc = 0x1a69c0u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 4384)));
    // 0x1a69c4: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x1a69c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1a69c8: 0x43182a  slt         $v1, $v0, $v1
    ctx->pc = 0x1a69c8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1a69cc: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x1A69CCu;
    {
        const bool branch_taken_0x1a69cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A69D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A69CCu;
        // 0x1a69d0: 0x41880  sll         $v1, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a69cc) {
            ctx->pc = 0x1A6998u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a6998;
        }
    }
    ctx->pc = 0x1A69D4u;
    // 0x1a69d4: 0x97829090  lhu         $v0, -0x6F70($gp)
    ctx->pc = 0x1a69d4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938768)));
    // 0x1a69d8: 0x30421000  andi        $v0, $v0, 0x1000
    ctx->pc = 0x1a69d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4096);
    // 0x1a69dc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1A69DCu;
    {
        const bool branch_taken_0x1a69dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a69dc) {
            ctx->pc = 0x1A6A08u;
            goto label_1a6a08;
        }
    }
    ctx->pc = 0x1A69E4u;
    // 0x1a69e4: 0x97829098  lhu         $v0, -0x6F68($gp)
    ctx->pc = 0x1a69e4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938776)));
    // 0x1a69e8: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x1a69e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x1a69ec: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A69ECu;
    {
        const bool branch_taken_0x1a69ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a69ec) {
            ctx->pc = 0x1A6A08u;
            goto label_1a6a08;
        }
    }
    ctx->pc = 0x1A69F4u;
    // 0x1a69f4: 0x8e621008  lw          $v0, 0x1008($s3)
    ctx->pc = 0x1a69f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4104)));
    // 0x1a69f8: 0x2404002e  addiu       $a0, $zero, 0x2E
    ctx->pc = 0x1a69f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x1a69fc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1a69fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1a6a00: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1A6A00u;
    SET_GPR_U32(ctx, 31, 0x1A6A08u);
    ctx->pc = 0x1A6A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6A00u;
    // 0x1a6a04: 0xae621008  sw          $v0, 0x1008($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 4104), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1A6A00u, 0x1A6A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6A08u;
label_1a6a08:
    // 0x1a6a08: 0x97829090  lhu         $v0, -0x6F70($gp)
    ctx->pc = 0x1a6a08u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938768)));
    // 0x1a6a0c: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x1a6a0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x1a6a10: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1A6A10u;
    {
        const bool branch_taken_0x1a6a10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a6a10) {
            ctx->pc = 0x1A6A3Cu;
            goto label_1a6a3c;
        }
    }
    ctx->pc = 0x1A6A18u;
    // 0x1a6a18: 0x97829098  lhu         $v0, -0x6F68($gp)
    ctx->pc = 0x1a6a18u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938776)));
    // 0x1a6a1c: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x1a6a1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x1a6a20: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A6A20u;
    {
        const bool branch_taken_0x1a6a20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a6a20) {
            ctx->pc = 0x1A6A3Cu;
            goto label_1a6a3c;
        }
    }
    ctx->pc = 0x1A6A28u;
    // 0x1a6a28: 0x8e621008  lw          $v0, 0x1008($s3)
    ctx->pc = 0x1a6a28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4104)));
    // 0x1a6a2c: 0x2404002e  addiu       $a0, $zero, 0x2E
    ctx->pc = 0x1a6a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x1a6a30: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a6a30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a6a34: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1A6A34u;
    SET_GPR_U32(ctx, 31, 0x1A6A3Cu);
    ctx->pc = 0x1A6A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6A34u;
    // 0x1a6a38: 0xae621008  sw          $v0, 0x1008($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 4104), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1A6A34u, 0x1A6A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6A3Cu;
label_1a6a3c:
    // 0x1a6a3c: 0x8e621008  lw          $v0, 0x1008($s3)
    ctx->pc = 0x1a6a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4104)));
    // 0x1a6a40: 0x28410009  slti        $at, $v0, 0x9
    ctx->pc = 0x1a6a40u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x1a6a44: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1A6A44u;
    {
        const bool branch_taken_0x1a6a44 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a6a44) {
            ctx->pc = 0x1A6A50u;
            goto label_1a6a50;
        }
    }
    ctx->pc = 0x1A6A4Cu;
    // 0x1a6a4c: 0xae601008  sw          $zero, 0x1008($s3)
    ctx->pc = 0x1a6a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4104), GPR_U32(ctx, 0));
label_1a6a50:
    // 0x1a6a50: 0x8e621008  lw          $v0, 0x1008($s3)
    ctx->pc = 0x1a6a50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4104)));
    // 0x1a6a54: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1A6A54u;
    {
        const bool branch_taken_0x1a6a54 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1A6A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6A54u;
        // 0x1a6a58: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6a54) {
            ctx->pc = 0x1A6A60u;
            goto label_1a6a60;
        }
    }
    ctx->pc = 0x1A6A5Cu;
    // 0x1a6a5c: 0xae621008  sw          $v0, 0x1008($s3)
    ctx->pc = 0x1a6a5cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4104), GPR_U32(ctx, 2));
label_1a6a60:
    // 0x1a6a60: 0x97829090  lhu         $v0, -0x6F70($gp)
    ctx->pc = 0x1a6a60u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938768)));
    // 0x1a6a64: 0x30422000  andi        $v0, $v0, 0x2000
    ctx->pc = 0x1a6a64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8192);
    // 0x1a6a68: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x1A6A68u;
    {
        const bool branch_taken_0x1a6a68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a6a68) {
            ctx->pc = 0x1A6B10u;
            goto label_1a6b10;
        }
    }
    ctx->pc = 0x1A6A70u;
    // 0x1a6a70: 0x97849098  lhu         $a0, -0x6F68($gp)
    ctx->pc = 0x1a6a70u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938776)));
    // 0x1a6a74: 0x30820008  andi        $v0, $a0, 0x8
    ctx->pc = 0x1a6a74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)8);
    // 0x1a6a78: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x1A6A78u;
    {
        const bool branch_taken_0x1a6a78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a6a78) {
            ctx->pc = 0x1A6B10u;
            goto label_1a6b10;
        }
    }
    ctx->pc = 0x1A6A80u;
    // 0x1a6a80: 0x8e631008  lw          $v1, 0x1008($s3)
    ctx->pc = 0x1a6a80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4104)));
    // 0x1a6a84: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1a6a84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1a6a88: 0x10620020  beq         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1A6A88u;
    {
        const bool branch_taken_0x1a6a88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A6A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6A88u;
        // 0x1a6a8c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6a88) {
            ctx->pc = 0x1A6B0Cu;
            goto label_1a6b0c;
        }
    }
    ctx->pc = 0x1A6A90u;
    // 0x1a6a90: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a6a90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a6a94: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1A6A94u;
    {
        const bool branch_taken_0x1a6a94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A6A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6A94u;
        // 0x1a6a98: 0x30820002  andi        $v0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6a94) {
            ctx->pc = 0x1A6AE4u;
            goto label_1a6ae4;
        }
    }
    ctx->pc = 0x1A6A9Cu;
    // 0x1a6a9c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A6A9Cu;
    {
        const bool branch_taken_0x1a6a9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a6a9c) {
            ctx->pc = 0x1A6AACu;
            goto label_1a6aac;
        }
    }
    ctx->pc = 0x1A6AA4u;
    // 0x1a6aa4: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x1A6AA4u;
    {
        const bool branch_taken_0x1a6aa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6AA4u;
        // 0x1a6aa8: 0x97839098  lhu         $v1, -0x6F68($gp) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938776)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6aa4) {
            ctx->pc = 0x1A6B14u;
            goto label_1a6b14;
        }
    }
    ctx->pc = 0x1A6AACu;
label_1a6aac:
    // 0x1a6aac: 0x82621120  lb          $v0, 0x1120($s3)
    ctx->pc = 0x1a6aacu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 4384)));
    // 0x1a6ab0: 0x531821  addu        $v1, $v0, $s3
    ctx->pc = 0x1a6ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1a6ab4: 0x8062101c  lb          $v0, 0x101C($v1)
    ctx->pc = 0x1a6ab4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 4124)));
    // 0x1a6ab8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a6ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a6abc: 0xa062101c  sb          $v0, 0x101C($v1)
    ctx->pc = 0x1a6abcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4124), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a6ac0: 0x82621120  lb          $v0, 0x1120($s3)
    ctx->pc = 0x1a6ac0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 4384)));
    // 0x1a6ac4: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1a6ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1a6ac8: 0x2443101c  addiu       $v1, $v0, 0x101C
    ctx->pc = 0x1a6ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4124));
    // 0x1a6acc: 0x8042101c  lb          $v0, 0x101C($v0)
    ctx->pc = 0x1a6accu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4124)));
    // 0x1a6ad0: 0x2841001a  slti        $at, $v0, 0x1A
    ctx->pc = 0x1a6ad0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)26) ? 1 : 0);
    // 0x1a6ad4: 0x1420000e  bnez        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x1A6AD4u;
    {
        const bool branch_taken_0x1a6ad4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a6ad4) {
            ctx->pc = 0x1A6B10u;
            goto label_1a6b10;
        }
    }
    ctx->pc = 0x1A6ADCu;
    // 0x1a6adc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1A6ADCu;
    {
        const bool branch_taken_0x1a6adc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6ADCu;
        // 0x1a6ae0: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6adc) {
            ctx->pc = 0x1A6B10u;
            goto label_1a6b10;
        }
    }
    ctx->pc = 0x1A6AE4u;
label_1a6ae4:
    // 0x1a6ae4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A6AE4u;
    {
        const bool branch_taken_0x1a6ae4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a6ae4) {
            ctx->pc = 0x1A6AFCu;
            goto label_1a6afc;
        }
    }
    ctx->pc = 0x1A6AECu;
    // 0x1a6aec: 0x8e621124  lw          $v0, 0x1124($s3)
    ctx->pc = 0x1a6aecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4388)));
    // 0x1a6af0: 0x24420014  addiu       $v0, $v0, 0x14
    ctx->pc = 0x1a6af0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
    // 0x1a6af4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1A6AF4u;
    {
        const bool branch_taken_0x1a6af4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6AF4u;
        // 0x1a6af8: 0xae621124  sw          $v0, 0x1124($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4388), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6af4) {
            ctx->pc = 0x1A6B10u;
            goto label_1a6b10;
        }
    }
    ctx->pc = 0x1A6AFCu;
label_1a6afc:
    // 0x1a6afc: 0x8e621124  lw          $v0, 0x1124($s3)
    ctx->pc = 0x1a6afcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4388)));
    // 0x1a6b00: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x1a6b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x1a6b04: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1A6B04u;
    {
        const bool branch_taken_0x1a6b04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6B04u;
        // 0x1a6b08: 0xae621124  sw          $v0, 0x1124($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4388), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6b04) {
            ctx->pc = 0x1A6B10u;
            goto label_1a6b10;
        }
    }
    ctx->pc = 0x1A6B0Cu;
label_1a6b0c:
    // 0x1a6b0c: 0xae621150  sw          $v0, 0x1150($s3)
    ctx->pc = 0x1a6b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4432), GPR_U32(ctx, 2));
label_1a6b10:
    // 0x1a6b10: 0x97839098  lhu         $v1, -0x6F68($gp)
    ctx->pc = 0x1a6b10u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938776)));
label_1a6b14:
    // 0x1a6b14: 0x30622000  andi        $v0, $v1, 0x2000
    ctx->pc = 0x1a6b14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8192);
    // 0x1a6b18: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x1A6B18u;
    {
        const bool branch_taken_0x1a6b18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6B18u;
        // 0x1a6b1c: 0x30620008  andi        $v0, $v1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6b18) {
            ctx->pc = 0x1A6C0Cu;
            goto label_1a6c0c;
        }
    }
    ctx->pc = 0x1A6B20u;
    // 0x1a6b20: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x1A6B20u;
    {
        const bool branch_taken_0x1a6b20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a6b20) {
            ctx->pc = 0x1A6C0Cu;
            goto label_1a6c0c;
        }
    }
    ctx->pc = 0x1A6B28u;
    // 0x1a6b28: 0x8e621008  lw          $v0, 0x1008($s3)
    ctx->pc = 0x1a6b28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4104)));
    // 0x1a6b2c: 0x2c410009  sltiu       $at, $v0, 0x9
    ctx->pc = 0x1a6b2cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x1a6b30: 0x10200036  beqz        $at, . + 4 + (0x36 << 2)
    ctx->pc = 0x1A6B30u;
    {
        const bool branch_taken_0x1a6b30 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6B30u;
        // 0x1a6b34: 0x3c030027  lui         $v1, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6b30) {
            ctx->pc = 0x1A6C0Cu;
            goto label_1a6c0c;
        }
    }
    ctx->pc = 0x1A6B38u;
    // 0x1a6b38: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1a6b38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1a6b3c: 0x24634130  addiu       $v1, $v1, 0x4130
    ctx->pc = 0x1a6b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16688));
    // 0x1a6b40: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a6b40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a6b44: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1a6b44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a6b48: 0x400008  jr          $v0
    ctx->pc = 0x1A6B48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1A6B50u: goto label_1a6b50;
            case 0x1A6B70u: goto label_1a6b70;
            case 0x1A6B90u: goto label_1a6b90;
            case 0x1A6BB0u: goto label_1a6bb0;
            case 0x1A6BD0u: goto label_1a6bd0;
            case 0x1A6BF0u: goto label_1a6bf0;
            case 0x1A6C0Cu: goto label_1a6c0c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A6B48u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1A6B50u;
label_1a6b50:
    // 0x1a6b50: 0xc6611130  lwc1        $f1, 0x1130($s3)
    ctx->pc = 0x1a6b50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4400)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a6b54: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x1a6b54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x1a6b58: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1a6b58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1a6b5c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a6b5cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a6b60: 0x0  nop
    ctx->pc = 0x1a6b60u;
    // NOP
    // 0x1a6b64: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1a6b64u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1a6b68: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x1A6B68u;
    {
        const bool branch_taken_0x1a6b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6B68u;
        // 0x1a6b6c: 0xe6601130  swc1        $f0, 0x1130($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4400), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6b68) {
            ctx->pc = 0x1A6C0Cu;
            goto label_1a6c0c;
        }
    }
    ctx->pc = 0x1A6B70u;
label_1a6b70:
    // 0x1a6b70: 0xc6611134  lwc1        $f1, 0x1134($s3)
    ctx->pc = 0x1a6b70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4404)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a6b74: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x1a6b74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x1a6b78: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1a6b78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1a6b7c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a6b7cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a6b80: 0x0  nop
    ctx->pc = 0x1a6b80u;
    // NOP
    // 0x1a6b84: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1a6b84u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1a6b88: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x1A6B88u;
    {
        const bool branch_taken_0x1a6b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6B88u;
        // 0x1a6b8c: 0xe6601134  swc1        $f0, 0x1134($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4404), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6b88) {
            ctx->pc = 0x1A6C0Cu;
            goto label_1a6c0c;
        }
    }
    ctx->pc = 0x1A6B90u;
label_1a6b90:
    // 0x1a6b90: 0xc6611138  lwc1        $f1, 0x1138($s3)
    ctx->pc = 0x1a6b90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4408)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a6b94: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x1a6b94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x1a6b98: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1a6b98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1a6b9c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a6b9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a6ba0: 0x0  nop
    ctx->pc = 0x1a6ba0u;
    // NOP
    // 0x1a6ba4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1a6ba4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1a6ba8: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1A6BA8u;
    {
        const bool branch_taken_0x1a6ba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6BA8u;
        // 0x1a6bac: 0xe6601138  swc1        $f0, 0x1138($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4408), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6ba8) {
            ctx->pc = 0x1A6C0Cu;
            goto label_1a6c0c;
        }
    }
    ctx->pc = 0x1A6BB0u;
label_1a6bb0:
    // 0x1a6bb0: 0xc6611140  lwc1        $f1, 0x1140($s3)
    ctx->pc = 0x1a6bb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4416)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a6bb4: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x1a6bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x1a6bb8: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1a6bb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1a6bbc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a6bbcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a6bc0: 0x0  nop
    ctx->pc = 0x1a6bc0u;
    // NOP
    // 0x1a6bc4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1a6bc4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1a6bc8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1A6BC8u;
    {
        const bool branch_taken_0x1a6bc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6BC8u;
        // 0x1a6bcc: 0xe6601140  swc1        $f0, 0x1140($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4416), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6bc8) {
            ctx->pc = 0x1A6C0Cu;
            goto label_1a6c0c;
        }
    }
    ctx->pc = 0x1A6BD0u;
label_1a6bd0:
    // 0x1a6bd0: 0xc6611144  lwc1        $f1, 0x1144($s3)
    ctx->pc = 0x1a6bd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4420)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a6bd4: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x1a6bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x1a6bd8: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1a6bd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1a6bdc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a6bdcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a6be0: 0x0  nop
    ctx->pc = 0x1a6be0u;
    // NOP
    // 0x1a6be4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1a6be4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1a6be8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1A6BE8u;
    {
        const bool branch_taken_0x1a6be8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6BE8u;
        // 0x1a6bec: 0xe6601144  swc1        $f0, 0x1144($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4420), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6be8) {
            ctx->pc = 0x1A6C0Cu;
            goto label_1a6c0c;
        }
    }
    ctx->pc = 0x1A6BF0u;
label_1a6bf0:
    // 0x1a6bf0: 0xc6611148  lwc1        $f1, 0x1148($s3)
    ctx->pc = 0x1a6bf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4424)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a6bf4: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x1a6bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x1a6bf8: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1a6bf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1a6bfc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a6bfcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a6c00: 0x0  nop
    ctx->pc = 0x1a6c00u;
    // NOP
    // 0x1a6c04: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1a6c04u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1a6c08: 0xe6601148  swc1        $f0, 0x1148($s3)
    ctx->pc = 0x1a6c08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4424), bits); }
label_1a6c0c:
    // 0x1a6c0c: 0x97839098  lhu         $v1, -0x6F68($gp)
    ctx->pc = 0x1a6c0cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938776)));
    // 0x1a6c10: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x1a6c10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x1a6c14: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1a6c14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1a6c18: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x1A6C18u;
    {
        const bool branch_taken_0x1a6c18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6C18u;
        // 0x1a6c1c: 0x30620008  andi        $v0, $v1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6c18) {
            ctx->pc = 0x1A6D0Cu;
            goto label_1a6d0c;
        }
    }
    ctx->pc = 0x1A6C20u;
    // 0x1a6c20: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x1A6C20u;
    {
        const bool branch_taken_0x1a6c20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a6c20) {
            ctx->pc = 0x1A6D0Cu;
            goto label_1a6d0c;
        }
    }
    ctx->pc = 0x1A6C28u;
    // 0x1a6c28: 0x8e621008  lw          $v0, 0x1008($s3)
    ctx->pc = 0x1a6c28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4104)));
    // 0x1a6c2c: 0x2c410009  sltiu       $at, $v0, 0x9
    ctx->pc = 0x1a6c2cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x1a6c30: 0x10200036  beqz        $at, . + 4 + (0x36 << 2)
    ctx->pc = 0x1A6C30u;
    {
        const bool branch_taken_0x1a6c30 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6C30u;
        // 0x1a6c34: 0x3c030027  lui         $v1, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6c30) {
            ctx->pc = 0x1A6D0Cu;
            goto label_1a6d0c;
        }
    }
    ctx->pc = 0x1A6C38u;
    // 0x1a6c38: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1a6c38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1a6c3c: 0x24634100  addiu       $v1, $v1, 0x4100
    ctx->pc = 0x1a6c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16640));
    // 0x1a6c40: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a6c40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a6c44: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1a6c44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a6c48: 0x400008  jr          $v0
    ctx->pc = 0x1A6C48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1A6C50u: goto label_1a6c50;
            case 0x1A6C70u: goto label_1a6c70;
            case 0x1A6C90u: goto label_1a6c90;
            case 0x1A6CB0u: goto label_1a6cb0;
            case 0x1A6CD0u: goto label_1a6cd0;
            case 0x1A6CF0u: goto label_1a6cf0;
            case 0x1A6D0Cu: goto label_1a6d0c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A6C48u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1A6C50u;
label_1a6c50:
    // 0x1a6c50: 0xc6611130  lwc1        $f1, 0x1130($s3)
    ctx->pc = 0x1a6c50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4400)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a6c54: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x1a6c54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x1a6c58: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1a6c58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1a6c5c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a6c5cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a6c60: 0x0  nop
    ctx->pc = 0x1a6c60u;
    // NOP
    // 0x1a6c64: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1a6c64u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1a6c68: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x1A6C68u;
    {
        const bool branch_taken_0x1a6c68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6C68u;
        // 0x1a6c6c: 0xe6601130  swc1        $f0, 0x1130($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4400), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6c68) {
            ctx->pc = 0x1A6D0Cu;
            goto label_1a6d0c;
        }
    }
    ctx->pc = 0x1A6C70u;
label_1a6c70:
    // 0x1a6c70: 0xc6611134  lwc1        $f1, 0x1134($s3)
    ctx->pc = 0x1a6c70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4404)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a6c74: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x1a6c74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x1a6c78: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1a6c78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1a6c7c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a6c7cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a6c80: 0x0  nop
    ctx->pc = 0x1a6c80u;
    // NOP
    // 0x1a6c84: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1a6c84u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1a6c88: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x1A6C88u;
    {
        const bool branch_taken_0x1a6c88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6C88u;
        // 0x1a6c8c: 0xe6601134  swc1        $f0, 0x1134($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4404), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6c88) {
            ctx->pc = 0x1A6D0Cu;
            goto label_1a6d0c;
        }
    }
    ctx->pc = 0x1A6C90u;
label_1a6c90:
    // 0x1a6c90: 0xc6611138  lwc1        $f1, 0x1138($s3)
    ctx->pc = 0x1a6c90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4408)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a6c94: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x1a6c94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x1a6c98: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1a6c98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1a6c9c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a6c9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a6ca0: 0x0  nop
    ctx->pc = 0x1a6ca0u;
    // NOP
    // 0x1a6ca4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1a6ca4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1a6ca8: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1A6CA8u;
    {
        const bool branch_taken_0x1a6ca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6CA8u;
        // 0x1a6cac: 0xe6601138  swc1        $f0, 0x1138($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4408), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6ca8) {
            ctx->pc = 0x1A6D0Cu;
            goto label_1a6d0c;
        }
    }
    ctx->pc = 0x1A6CB0u;
label_1a6cb0:
    // 0x1a6cb0: 0xc6611140  lwc1        $f1, 0x1140($s3)
    ctx->pc = 0x1a6cb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4416)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a6cb4: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x1a6cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x1a6cb8: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1a6cb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1a6cbc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a6cbcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a6cc0: 0x0  nop
    ctx->pc = 0x1a6cc0u;
    // NOP
    // 0x1a6cc4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1a6cc4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1a6cc8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1A6CC8u;
    {
        const bool branch_taken_0x1a6cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6CC8u;
        // 0x1a6ccc: 0xe6601140  swc1        $f0, 0x1140($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4416), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6cc8) {
            ctx->pc = 0x1A6D0Cu;
            goto label_1a6d0c;
        }
    }
    ctx->pc = 0x1A6CD0u;
label_1a6cd0:
    // 0x1a6cd0: 0xc6611144  lwc1        $f1, 0x1144($s3)
    ctx->pc = 0x1a6cd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4420)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a6cd4: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x1a6cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x1a6cd8: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1a6cd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1a6cdc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a6cdcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a6ce0: 0x0  nop
    ctx->pc = 0x1a6ce0u;
    // NOP
    // 0x1a6ce4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1a6ce4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1a6ce8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1A6CE8u;
    {
        const bool branch_taken_0x1a6ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6CE8u;
        // 0x1a6cec: 0xe6601144  swc1        $f0, 0x1144($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4420), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6ce8) {
            ctx->pc = 0x1A6D0Cu;
            goto label_1a6d0c;
        }
    }
    ctx->pc = 0x1A6CF0u;
label_1a6cf0:
    // 0x1a6cf0: 0xc6611148  lwc1        $f1, 0x1148($s3)
    ctx->pc = 0x1a6cf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4424)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a6cf4: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x1a6cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x1a6cf8: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1a6cf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1a6cfc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a6cfcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a6d00: 0x0  nop
    ctx->pc = 0x1a6d00u;
    // NOP
    // 0x1a6d04: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1a6d04u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1a6d08: 0xe6601148  swc1        $f0, 0x1148($s3)
    ctx->pc = 0x1a6d08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4424), bits); }
label_1a6d0c:
    // 0x1a6d0c: 0x97829090  lhu         $v0, -0x6F70($gp)
    ctx->pc = 0x1a6d0cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938768)));
    // 0x1a6d10: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x1a6d10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x1a6d14: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x1A6D14u;
    {
        const bool branch_taken_0x1a6d14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a6d14) {
            ctx->pc = 0x1A6DCCu;
            goto label_1a6dcc;
        }
    }
    ctx->pc = 0x1A6D1Cu;
    // 0x1a6d1c: 0x97849098  lhu         $a0, -0x6F68($gp)
    ctx->pc = 0x1a6d1cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938776)));
    // 0x1a6d20: 0x30820008  andi        $v0, $a0, 0x8
    ctx->pc = 0x1a6d20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)8);
    // 0x1a6d24: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x1A6D24u;
    {
        const bool branch_taken_0x1a6d24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a6d24) {
            ctx->pc = 0x1A6DCCu;
            goto label_1a6dcc;
        }
    }
    ctx->pc = 0x1A6D2Cu;
    // 0x1a6d2c: 0x8e631008  lw          $v1, 0x1008($s3)
    ctx->pc = 0x1a6d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4104)));
    // 0x1a6d30: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1a6d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1a6d34: 0x10620024  beq         $v1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x1A6D34u;
    {
        const bool branch_taken_0x1a6d34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A6D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6D34u;
        // 0x1a6d38: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6d34) {
            ctx->pc = 0x1A6DC8u;
            goto label_1a6dc8;
        }
    }
    ctx->pc = 0x1A6D3Cu;
    // 0x1a6d3c: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1A6D3Cu;
    {
        const bool branch_taken_0x1a6d3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a6d3c) {
            ctx->pc = 0x1A6D88u;
            goto label_1a6d88;
        }
    }
    ctx->pc = 0x1A6D44u;
    // 0x1a6d44: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A6D44u;
    {
        const bool branch_taken_0x1a6d44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a6d44) {
            ctx->pc = 0x1A6D54u;
            goto label_1a6d54;
        }
    }
    ctx->pc = 0x1A6D4Cu;
    // 0x1a6d4c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x1A6D4Cu;
    {
        const bool branch_taken_0x1a6d4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6D4Cu;
        // 0x1a6d50: 0x97829090  lhu         $v0, -0x6F70($gp) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938768)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6d4c) {
            ctx->pc = 0x1A6DD0u;
            goto label_1a6dd0;
        }
    }
    ctx->pc = 0x1A6D54u;
label_1a6d54:
    // 0x1a6d54: 0x82621120  lb          $v0, 0x1120($s3)
    ctx->pc = 0x1a6d54u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 4384)));
    // 0x1a6d58: 0x531821  addu        $v1, $v0, $s3
    ctx->pc = 0x1a6d58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1a6d5c: 0x8062101c  lb          $v0, 0x101C($v1)
    ctx->pc = 0x1a6d5cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 4124)));
    // 0x1a6d60: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1a6d60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1a6d64: 0xa062101c  sb          $v0, 0x101C($v1)
    ctx->pc = 0x1a6d64u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4124), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a6d68: 0x82621120  lb          $v0, 0x1120($s3)
    ctx->pc = 0x1a6d68u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 4384)));
    // 0x1a6d6c: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1a6d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1a6d70: 0x2443101c  addiu       $v1, $v0, 0x101C
    ctx->pc = 0x1a6d70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4124));
    // 0x1a6d74: 0x8042101c  lb          $v0, 0x101C($v0)
    ctx->pc = 0x1a6d74u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4124)));
    // 0x1a6d78: 0x4410014  bgez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1A6D78u;
    {
        const bool branch_taken_0x1a6d78 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1A6D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6D78u;
        // 0x1a6d7c: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6d78) {
            ctx->pc = 0x1A6DCCu;
            goto label_1a6dcc;
        }
    }
    ctx->pc = 0x1A6D80u;
    // 0x1a6d80: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1A6D80u;
    {
        const bool branch_taken_0x1a6d80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6D80u;
        // 0x1a6d84: 0xa0620000  sb          $v0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6d80) {
            ctx->pc = 0x1A6DCCu;
            goto label_1a6dcc;
        }
    }
    ctx->pc = 0x1A6D88u;
label_1a6d88:
    // 0x1a6d88: 0x30820002  andi        $v0, $a0, 0x2
    ctx->pc = 0x1a6d88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
    // 0x1a6d8c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A6D8Cu;
    {
        const bool branch_taken_0x1a6d8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a6d8c) {
            ctx->pc = 0x1A6DA4u;
            goto label_1a6da4;
        }
    }
    ctx->pc = 0x1A6D94u;
    // 0x1a6d94: 0x8e621124  lw          $v0, 0x1124($s3)
    ctx->pc = 0x1a6d94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4388)));
    // 0x1a6d98: 0x2442ffec  addiu       $v0, $v0, -0x14
    ctx->pc = 0x1a6d98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967276));
    // 0x1a6d9c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1A6D9Cu;
    {
        const bool branch_taken_0x1a6d9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6D9Cu;
        // 0x1a6da0: 0xae621124  sw          $v0, 0x1124($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4388), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6d9c) {
            ctx->pc = 0x1A6DB0u;
            goto label_1a6db0;
        }
    }
    ctx->pc = 0x1A6DA4u;
label_1a6da4:
    // 0x1a6da4: 0x8e621124  lw          $v0, 0x1124($s3)
    ctx->pc = 0x1a6da4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4388)));
    // 0x1a6da8: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x1a6da8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x1a6dac: 0xae621124  sw          $v0, 0x1124($s3)
    ctx->pc = 0x1a6dacu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4388), GPR_U32(ctx, 2));
label_1a6db0:
    // 0x1a6db0: 0x8e621124  lw          $v0, 0x1124($s3)
    ctx->pc = 0x1a6db0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4388)));
    // 0x1a6db4: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x1a6db4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1a6db8: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A6DB8u;
    {
        const bool branch_taken_0x1a6db8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6DB8u;
        // 0x1a6dbc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6db8) {
            ctx->pc = 0x1A6DCCu;
            goto label_1a6dcc;
        }
    }
    ctx->pc = 0x1A6DC0u;
    // 0x1a6dc0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1A6DC0u;
    {
        const bool branch_taken_0x1a6dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6DC0u;
        // 0x1a6dc4: 0xae621124  sw          $v0, 0x1124($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4388), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6dc0) {
            ctx->pc = 0x1A6DCCu;
            goto label_1a6dcc;
        }
    }
    ctx->pc = 0x1A6DC8u;
label_1a6dc8:
    // 0x1a6dc8: 0xae601150  sw          $zero, 0x1150($s3)
    ctx->pc = 0x1a6dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4432), GPR_U32(ctx, 0));
label_1a6dcc:
    // 0x1a6dcc: 0x97829090  lhu         $v0, -0x6F70($gp)
    ctx->pc = 0x1a6dccu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938768)));
label_1a6dd0:
    // 0x1a6dd0: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x1a6dd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x1a6dd4: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1A6DD4u;
    {
        const bool branch_taken_0x1a6dd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a6dd4) {
            ctx->pc = 0x1A6E5Cu;
            goto label_1a6e5c;
        }
    }
    ctx->pc = 0x1A6DDCu;
    // 0x1a6ddc: 0x8e621008  lw          $v0, 0x1008($s3)
    ctx->pc = 0x1a6ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4104)));
    // 0x1a6de0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A6DE0u;
    {
        const bool branch_taken_0x1a6de0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a6de0) {
            ctx->pc = 0x1A6DF0u;
            goto label_1a6df0;
        }
    }
    ctx->pc = 0x1A6DE8u;
    // 0x1a6de8: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x1A6DE8u;
    {
        const bool branch_taken_0x1a6de8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6DE8u;
        // 0x1a6dec: 0x97829090  lhu         $v0, -0x6F70($gp) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938768)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6de8) {
            ctx->pc = 0x1A6E60u;
            goto label_1a6e60;
        }
    }
    ctx->pc = 0x1A6DF0u;
label_1a6df0:
    // 0x1a6df0: 0x82631120  lb          $v1, 0x1120($s3)
    ctx->pc = 0x1a6df0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 4384)));
    // 0x1a6df4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1a6df4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1a6df8: 0x14620017  bne         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1A6DF8u;
    {
        const bool branch_taken_0x1a6df8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A6DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6DF8u;
        // 0x1a6dfc: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6df8) {
            ctx->pc = 0x1A6E58u;
            goto label_1a6e58;
        }
    }
    ctx->pc = 0x1A6E00u;
    // 0x1a6e00: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1a6e00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1a6e04: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x1a6e04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x1a6e08: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1a6e08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1a6e0c: 0x26641020  addiu       $a0, $s3, 0x1020
    ctx->pc = 0x1a6e0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4128));
    // 0x1a6e10: 0x8c460050  lw          $a2, 0x50($v0)
    ctx->pc = 0x1a6e10u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x1a6e14: 0xc07f6d4  jal         func_1FDB50
    ctx->pc = 0x1A6E14u;
    SET_GPR_U32(ctx, 31, 0x1A6E1Cu);
    ctx->pc = 0x1A6E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6E14u;
    // 0x1a6e18: 0x24a54060  addiu       $a1, $a1, 0x4060 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDB50u, 0x1A6E14u, 0x1A6E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6E1Cu;
label_1a6e1c:
    // 0x1a6e1c: 0x8e621150  lw          $v0, 0x1150($s3)
    ctx->pc = 0x1a6e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4432)));
    // 0x1a6e20: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A6E20u;
    {
        const bool branch_taken_0x1a6e20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6E20u;
        // 0x1a6e24: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6e20) {
            ctx->pc = 0x1A6E3Cu;
            goto label_1a6e3c;
        }
    }
    ctx->pc = 0x1A6E28u;
    // 0x1a6e28: 0x8e661124  lw          $a2, 0x1124($s3)
    ctx->pc = 0x1a6e28u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4388)));
    // 0x1a6e2c: 0x26641130  addiu       $a0, $s3, 0x1130
    ctx->pc = 0x1a6e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4400));
    // 0x1a6e30: 0xc07a748  jal         func_1E9D20
    ctx->pc = 0x1A6E30u;
    SET_GPR_U32(ctx, 31, 0x1A6E38u);
    ctx->pc = 0x1A6E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6E30u;
    // 0x1a6e34: 0x26651140  addiu       $a1, $s3, 0x1140 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E9D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9D20u, 0x1A6E30u, 0x1A6E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6E38u;
label_1a6e38:
    // 0x1a6e38: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a6e38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a6e3c:
    // 0x1a6e3c: 0xc04fdd0  jal         func_13F740
    ctx->pc = 0x1A6E3Cu;
    SET_GPR_U32(ctx, 31, 0x1A6E44u);
    ctx->pc = 0x13F740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F740u, 0x1A6E3Cu, 0x1A6E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6E44u;
label_1a6e44:
    // 0x1a6e44: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a6e44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a6e48: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A6E48u;
    SET_GPR_U32(ctx, 31, 0x1A6E50u);
    ctx->pc = 0x1A6E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6E48u;
    // 0x1a6e4c: 0x248468c0  addiu       $a0, $a0, 0x68C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A6E48u, 0x1A6E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6E50u;
label_1a6e50:
    // 0x1a6e50: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1A6E50u;
    {
        const bool branch_taken_0x1a6e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a6e50) {
            ctx->pc = 0x1A6E5Cu;
            goto label_1a6e5c;
        }
    }
    ctx->pc = 0x1A6E58u;
label_1a6e58:
    // 0x1a6e58: 0xa2621120  sb          $v0, 0x1120($s3)
    ctx->pc = 0x1a6e58u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 4384), (uint8_t)GPR_U32(ctx, 2));
label_1a6e5c:
    // 0x1a6e5c: 0x97829090  lhu         $v0, -0x6F70($gp)
    ctx->pc = 0x1a6e5cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938768)));
label_1a6e60:
    // 0x1a6e60: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x1a6e60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x1a6e64: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1A6E64u;
    {
        const bool branch_taken_0x1a6e64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6E64u;
        // 0x1a6e68: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6e64) {
            ctx->pc = 0x1A6E98u;
            goto label_1a6e98;
        }
    }
    ctx->pc = 0x1A6E6Cu;
    // 0x1a6e6c: 0x8e621008  lw          $v0, 0x1008($s3)
    ctx->pc = 0x1a6e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4104)));
    // 0x1a6e70: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A6E70u;
    {
        const bool branch_taken_0x1a6e70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a6e70) {
            ctx->pc = 0x1A6E80u;
            goto label_1a6e80;
        }
    }
    ctx->pc = 0x1A6E78u;
    // 0x1a6e78: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1A6E78u;
    {
        const bool branch_taken_0x1a6e78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a6e78) {
            ctx->pc = 0x1A6E94u;
            goto label_1a6e94;
        }
    }
    ctx->pc = 0x1A6E80u;
label_1a6e80:
    // 0x1a6e80: 0x82621120  lb          $v0, 0x1120($s3)
    ctx->pc = 0x1a6e80u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 4384)));
    // 0x1a6e84: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A6E84u;
    {
        const bool branch_taken_0x1a6e84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a6e84) {
            ctx->pc = 0x1A6E94u;
            goto label_1a6e94;
        }
    }
    ctx->pc = 0x1A6E8Cu;
    // 0x1a6e8c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1a6e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1a6e90: 0xa2621120  sb          $v0, 0x1120($s3)
    ctx->pc = 0x1a6e90u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 4384), (uint8_t)GPR_U32(ctx, 2));
label_1a6e94:
    // 0x1a6e94: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1a6e94u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a6e98:
    // 0x1a6e98: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1a6e98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a6e9c:
    // 0x1a6e9c: 0x8e621008  lw          $v0, 0x1008($s3)
    ctx->pc = 0x1a6e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4104)));
    // 0x1a6ea0: 0x10520002  beq         $v0, $s2, . + 4 + (0x2 << 2)
    ctx->pc = 0x1A6EA0u;
    {
        const bool branch_taken_0x1a6ea0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x1A6EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6EA0u;
        // 0x1a6ea4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6ea0) {
            ctx->pc = 0x1A6EACu;
            goto label_1a6eac;
        }
    }
    ctx->pc = 0x1A6EA8u;
    // 0x1a6ea8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1a6ea8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a6eac:
    // 0x1a6eac: 0x2e410009  sltiu       $at, $s2, 0x9
    ctx->pc = 0x1a6eacu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x1a6eb0: 0x1020006c  beqz        $at, . + 4 + (0x6C << 2)
    ctx->pc = 0x1A6EB0u;
    {
        const bool branch_taken_0x1a6eb0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6EB0u;
        // 0x1a6eb4: 0x3c030027  lui         $v1, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6eb0) {
            ctx->pc = 0x1A7064u;
            goto label_1a7064;
        }
    }
    ctx->pc = 0x1A6EB8u;
    // 0x1a6eb8: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x1a6eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x1a6ebc: 0x246340d0  addiu       $v1, $v1, 0x40D0
    ctx->pc = 0x1a6ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16592));
    // 0x1a6ec0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a6ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a6ec4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1a6ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a6ec8: 0x400008  jr          $v0
    ctx->pc = 0x1A6EC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1A6ED0u: goto label_1a6ed0;
            case 0x1A6F00u: goto label_1a6f00;
            case 0x1A6F24u: goto label_1a6f24;
            case 0x1A6F54u: goto label_1a6f54;
            case 0x1A6F84u: goto label_1a6f84;
            case 0x1A6FB4u: goto label_1a6fb4;
            case 0x1A6FDCu: goto label_1a6fdc;
            case 0x1A700Cu: goto label_1a700c;
            case 0x1A703Cu: goto label_1a703c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A6EC8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1A6ED0u;
label_1a6ed0:
    // 0x1a6ed0: 0x82621120  lb          $v0, 0x1120($s3)
    ctx->pc = 0x1a6ed0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 4384)));
    // 0x1a6ed4: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1a6ed4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1a6ed8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1a6ed8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6edc: 0x2404ffc4  addiu       $a0, $zero, -0x3C
    ctx->pc = 0x1a6edcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967236));
    // 0x1a6ee0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1a6ee0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6ee4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1a6ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1a6ee8: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1a6ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1a6eec: 0x8c480050  lw          $t0, 0x50($v0)
    ctx->pc = 0x1a6eecu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x1a6ef0: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1A6EF0u;
    SET_GPR_U32(ctx, 31, 0x1A6EF8u);
    ctx->pc = 0x1A6EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6EF0u;
    // 0x1a6ef4: 0x24e74068  addiu       $a3, $a3, 0x4068 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1A6EF0u, 0x1A6EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6EF8u;
label_1a6ef8:
    // 0x1a6ef8: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x1A6EF8u;
    {
        const bool branch_taken_0x1a6ef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a6ef8) {
            ctx->pc = 0x1A7064u;
            goto label_1a7064;
        }
    }
    ctx->pc = 0x1A6F00u;
label_1a6f00:
    // 0x1a6f00: 0x8e681124  lw          $t0, 0x1124($s3)
    ctx->pc = 0x1a6f00u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4388)));
    // 0x1a6f04: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1a6f04u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1a6f08: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1a6f08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6f0c: 0x2404ffc4  addiu       $a0, $zero, -0x3C
    ctx->pc = 0x1a6f0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967236));
    // 0x1a6f10: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1a6f10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6f14: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1A6F14u;
    SET_GPR_U32(ctx, 31, 0x1A6F1Cu);
    ctx->pc = 0x1A6F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6F14u;
    // 0x1a6f18: 0x24e74078  addiu       $a3, $a3, 0x4078 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1A6F14u, 0x1A6F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6F1Cu;
label_1a6f1c:
    // 0x1a6f1c: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x1A6F1Cu;
    {
        const bool branch_taken_0x1a6f1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a6f1c) {
            ctx->pc = 0x1A7064u;
            goto label_1a7064;
        }
    }
    ctx->pc = 0x1A6F24u;
label_1a6f24:
    // 0x1a6f24: 0x0  nop
    ctx->pc = 0x1a6f24u;
    // NOP
    // 0x1a6f28: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1A6F28u;
    SET_GPR_U32(ctx, 31, 0x1A6F30u);
    ctx->pc = 0x1A6F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6F28u;
    // 0x1a6f2c: 0xc66c1130  lwc1        $f12, 0x1130($s3) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4400)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1A6F28u, 0x1A6F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6F30u;
label_1a6f30:
    // 0x1a6f30: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1a6f30u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1a6f34: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1a6f34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6f38: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1a6f38u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6f3c: 0x2404ffc4  addiu       $a0, $zero, -0x3C
    ctx->pc = 0x1a6f3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967236));
    // 0x1a6f40: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1a6f40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6f44: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1A6F44u;
    SET_GPR_U32(ctx, 31, 0x1A6F4Cu);
    ctx->pc = 0x1A6F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6F44u;
    // 0x1a6f48: 0x24e74088  addiu       $a3, $a3, 0x4088 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1A6F44u, 0x1A6F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6F4Cu;
label_1a6f4c:
    // 0x1a6f4c: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x1A6F4Cu;
    {
        const bool branch_taken_0x1a6f4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a6f4c) {
            ctx->pc = 0x1A7064u;
            goto label_1a7064;
        }
    }
    ctx->pc = 0x1A6F54u;
label_1a6f54:
    // 0x1a6f54: 0x0  nop
    ctx->pc = 0x1a6f54u;
    // NOP
    // 0x1a6f58: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1A6F58u;
    SET_GPR_U32(ctx, 31, 0x1A6F60u);
    ctx->pc = 0x1A6F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6F58u;
    // 0x1a6f5c: 0xc66c1134  lwc1        $f12, 0x1134($s3) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4404)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1A6F58u, 0x1A6F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6F60u;
label_1a6f60:
    // 0x1a6f60: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1a6f60u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1a6f64: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1a6f64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6f68: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1a6f68u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6f6c: 0x2404ffc4  addiu       $a0, $zero, -0x3C
    ctx->pc = 0x1a6f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967236));
    // 0x1a6f70: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1a6f70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6f74: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1A6F74u;
    SET_GPR_U32(ctx, 31, 0x1A6F7Cu);
    ctx->pc = 0x1A6F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6F74u;
    // 0x1a6f78: 0x24e74090  addiu       $a3, $a3, 0x4090 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1A6F74u, 0x1A6F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6F7Cu;
label_1a6f7c:
    // 0x1a6f7c: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x1A6F7Cu;
    {
        const bool branch_taken_0x1a6f7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a6f7c) {
            ctx->pc = 0x1A7064u;
            goto label_1a7064;
        }
    }
    ctx->pc = 0x1A6F84u;
label_1a6f84:
    // 0x1a6f84: 0x0  nop
    ctx->pc = 0x1a6f84u;
    // NOP
    // 0x1a6f88: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1A6F88u;
    SET_GPR_U32(ctx, 31, 0x1A6F90u);
    ctx->pc = 0x1A6F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6F88u;
    // 0x1a6f8c: 0xc66c1138  lwc1        $f12, 0x1138($s3) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4408)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1A6F88u, 0x1A6F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6F90u;
label_1a6f90:
    // 0x1a6f90: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1a6f90u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1a6f94: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1a6f94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6f98: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1a6f98u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6f9c: 0x2404ffc4  addiu       $a0, $zero, -0x3C
    ctx->pc = 0x1a6f9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967236));
    // 0x1a6fa0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1a6fa0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6fa4: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1A6FA4u;
    SET_GPR_U32(ctx, 31, 0x1A6FACu);
    ctx->pc = 0x1A6FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6FA4u;
    // 0x1a6fa8: 0x24e74098  addiu       $a3, $a3, 0x4098 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1A6FA4u, 0x1A6FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6FACu;
label_1a6fac:
    // 0x1a6fac: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x1A6FACu;
    {
        const bool branch_taken_0x1a6fac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a6fac) {
            ctx->pc = 0x1A7064u;
            goto label_1a7064;
        }
    }
    ctx->pc = 0x1A6FB4u;
label_1a6fb4:
    // 0x1a6fb4: 0x0  nop
    ctx->pc = 0x1a6fb4u;
    // NOP
    // 0x1a6fb8: 0x8e681150  lw          $t0, 0x1150($s3)
    ctx->pc = 0x1a6fb8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4432)));
    // 0x1a6fbc: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1a6fbcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1a6fc0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1a6fc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6fc4: 0x2404ffc4  addiu       $a0, $zero, -0x3C
    ctx->pc = 0x1a6fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967236));
    // 0x1a6fc8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1a6fc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6fcc: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1A6FCCu;
    SET_GPR_U32(ctx, 31, 0x1A6FD4u);
    ctx->pc = 0x1A6FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6FCCu;
    // 0x1a6fd0: 0x24e740a0  addiu       $a3, $a3, 0x40A0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1A6FCCu, 0x1A6FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6FD4u;
label_1a6fd4:
    // 0x1a6fd4: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x1A6FD4u;
    {
        const bool branch_taken_0x1a6fd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a6fd4) {
            ctx->pc = 0x1A7064u;
            goto label_1a7064;
        }
    }
    ctx->pc = 0x1A6FDCu;
label_1a6fdc:
    // 0x1a6fdc: 0x0  nop
    ctx->pc = 0x1a6fdcu;
    // NOP
    // 0x1a6fe0: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1A6FE0u;
    SET_GPR_U32(ctx, 31, 0x1A6FE8u);
    ctx->pc = 0x1A6FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6FE0u;
    // 0x1a6fe4: 0xc66c1140  lwc1        $f12, 0x1140($s3) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4416)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1A6FE0u, 0x1A6FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6FE8u;
label_1a6fe8:
    // 0x1a6fe8: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1a6fe8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1a6fec: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1a6fecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6ff0: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1a6ff0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6ff4: 0x2404ffc4  addiu       $a0, $zero, -0x3C
    ctx->pc = 0x1a6ff4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967236));
    // 0x1a6ff8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1a6ff8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6ffc: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1A6FFCu;
    SET_GPR_U32(ctx, 31, 0x1A7004u);
    ctx->pc = 0x1A7000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6FFCu;
    // 0x1a7000: 0x24e740b0  addiu       $a3, $a3, 0x40B0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1A6FFCu, 0x1A7004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7004u;
label_1a7004:
    // 0x1a7004: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1A7004u;
    {
        const bool branch_taken_0x1a7004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a7004) {
            ctx->pc = 0x1A7064u;
            goto label_1a7064;
        }
    }
    ctx->pc = 0x1A700Cu;
label_1a700c:
    // 0x1a700c: 0x0  nop
    ctx->pc = 0x1a700cu;
    // NOP
    // 0x1a7010: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1A7010u;
    SET_GPR_U32(ctx, 31, 0x1A7018u);
    ctx->pc = 0x1A7014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7010u;
    // 0x1a7014: 0xc66c1144  lwc1        $f12, 0x1144($s3) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4420)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1A7010u, 0x1A7018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7018u;
label_1a7018:
    // 0x1a7018: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1a7018u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1a701c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1a701cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7020: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1a7020u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7024: 0x2404ffc4  addiu       $a0, $zero, -0x3C
    ctx->pc = 0x1a7024u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967236));
    // 0x1a7028: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1a7028u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a702c: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1A702Cu;
    SET_GPR_U32(ctx, 31, 0x1A7034u);
    ctx->pc = 0x1A7030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A702Cu;
    // 0x1a7030: 0x24e740b8  addiu       $a3, $a3, 0x40B8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1A702Cu, 0x1A7034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7034u;
label_1a7034:
    // 0x1a7034: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1A7034u;
    {
        const bool branch_taken_0x1a7034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a7034) {
            ctx->pc = 0x1A7064u;
            goto label_1a7064;
        }
    }
    ctx->pc = 0x1A703Cu;
label_1a703c:
    // 0x1a703c: 0x0  nop
    ctx->pc = 0x1a703cu;
    // NOP
    // 0x1a7040: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1A7040u;
    SET_GPR_U32(ctx, 31, 0x1A7048u);
    ctx->pc = 0x1A7044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7040u;
    // 0x1a7044: 0xc66c1148  lwc1        $f12, 0x1148($s3) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4424)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1A7040u, 0x1A7048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7048u;
label_1a7048:
    // 0x1a7048: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1a7048u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1a704c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1a704cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7050: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1a7050u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7054: 0x2404ffc4  addiu       $a0, $zero, -0x3C
    ctx->pc = 0x1a7054u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967236));
    // 0x1a7058: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1a7058u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a705c: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1A705Cu;
    SET_GPR_U32(ctx, 31, 0x1A7064u);
    ctx->pc = 0x1A7060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A705Cu;
    // 0x1a7060: 0x24e740c0  addiu       $a3, $a3, 0x40C0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1A705Cu, 0x1A7064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7064u;
label_1a7064:
    // 0x1a7064: 0x0  nop
    ctx->pc = 0x1a7064u;
    // NOP
    // 0x1a7068: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1a7068u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1a706c: 0x2a420009  slti        $v0, $s2, 0x9
    ctx->pc = 0x1a706cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x1a7070: 0x1440ff8a  bnez        $v0, . + 4 + (-0x76 << 2)
    ctx->pc = 0x1A7070u;
    {
        const bool branch_taken_0x1a7070 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A7074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7070u;
        // 0x1a7074: 0x26310018  addiu       $s1, $s1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7070) {
            ctx->pc = 0x1A6E9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a6e9c;
        }
    }
    ctx->pc = 0x1A7078u;
    // 0x1a7078: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x1A7078u;
    SET_GPR_U32(ctx, 31, 0x1A7080u);
    ctx->pc = 0x1A707Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7078u;
    // 0x1a707c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x1A7078u, 0x1A7080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7080u;
label_1a7080:
    // 0x1a7080: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a7080u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7084: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1a7084u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1a7088: 0x26651130  addiu       $a1, $s3, 0x1130
    ctx->pc = 0x1a7088u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4400));
    // 0x1a708c: 0xc0460c2  jal         func_118308
    ctx->pc = 0x1A708Cu;
    SET_GPR_U32(ctx, 31, 0x1A7094u);
    ctx->pc = 0x1A7090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A708Cu;
    // 0x1a7090: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x1A708Cu, 0x1A7094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7094u;
label_1a7094:
    // 0x1a7094: 0x26651140  addiu       $a1, $s3, 0x1140
    ctx->pc = 0x1a7094u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4416));
    // 0x1a7098: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1a7098u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a709c: 0xc0460c2  jal         func_118308
    ctx->pc = 0x1A709Cu;
    SET_GPR_U32(ctx, 31, 0x1A70A4u);
    ctx->pc = 0x1A70A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A709Cu;
    // 0x1a70a0: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x1A709Cu, 0x1A70A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A70A4u;
label_1a70a4:
    // 0x1a70a4: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x1a70a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x1a70a8: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1a70a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1a70ac: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1a70acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1a70b0: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1A70B0u;
    SET_GPR_U32(ctx, 31, 0x1A70B8u);
    ctx->pc = 0x1A70B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A70B0u;
    // 0x1a70b4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1A70B0u, 0x1A70B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A70B8u;
label_1a70b8:
    // 0x1a70b8: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1A70B8u;
    SET_GPR_U32(ctx, 31, 0x1A70C0u);
    ctx->pc = 0x1A70BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A70B8u;
    // 0x1a70bc: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1A70B8u, 0x1A70C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A70C0u;
label_1a70c0:
    // 0x1a70c0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1a70c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1a70c4: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x1a70c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1a70c8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1a70c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a70cc: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x1a70ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1a70d0: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1a70d0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1a70d4: 0x0  nop
    ctx->pc = 0x1a70d4u;
    // NOP
    // 0x1a70d8: 0x0  nop
    ctx->pc = 0x1a70d8u;
    // NOP
    // 0x1a70dc: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1A70DCu;
    SET_GPR_U32(ctx, 31, 0x1A70E4u);
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1A70DCu, 0x1A70E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A70E4u;
label_1a70e4:
    // 0x1a70e4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1a70e4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1a70e8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1a70e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1a70ec: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1a70ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1a70f0: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1a70f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1a70f4: 0xc046384  jal         func_118E10
    ctx->pc = 0x1A70F4u;
    SET_GPR_U32(ctx, 31, 0x1A70FCu);
    ctx->pc = 0x1A70F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A70F4u;
    // 0x1a70f8: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1A70F4u, 0x1A70FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A70FCu;
label_1a70fc:
    // 0x1a70fc: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1a70fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1a7100: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x1a7100u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1a7104: 0xc045f1c  jal         func_117C70
    ctx->pc = 0x1A7104u;
    SET_GPR_U32(ctx, 31, 0x1A710Cu);
    ctx->pc = 0x1A7108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7104u;
    // 0x1a7108: 0x27a60090  addiu       $a2, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117C70u, 0x1A7104u, 0x1A710Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A710Cu;
label_1a710c:
    // 0x1a710c: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1A710Cu;
    SET_GPR_U32(ctx, 31, 0x1A7114u);
    ctx->pc = 0x1A7110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A710Cu;
    // 0x1a7110: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1A710Cu, 0x1A7114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7114u;
label_1a7114:
    // 0x1a7114: 0xc4420000  lwc1        $f2, 0x0($v0)
    ctx->pc = 0x1a7114u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1a7118: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a7118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a711c: 0xc7a10060  lwc1        $f1, 0x60($sp)
    ctx->pc = 0x1a711cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a7120: 0xc7a00070  lwc1        $f0, 0x70($sp)
    ctx->pc = 0x1a7120u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a7124: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x1a7124u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x1a7128: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1a7128u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1a712c: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1A712Cu;
    SET_GPR_U32(ctx, 31, 0x1A7134u);
    ctx->pc = 0x1A7130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A712Cu;
    // 0x1a7130: 0xe7a000d0  swc1        $f0, 0xD0($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1A712Cu, 0x1A7134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7134u;
label_1a7134:
    // 0x1a7134: 0xc4420004  lwc1        $f2, 0x4($v0)
    ctx->pc = 0x1a7134u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1a7138: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a7138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a713c: 0xc7a10064  lwc1        $f1, 0x64($sp)
    ctx->pc = 0x1a713cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a7140: 0xc7a00074  lwc1        $f0, 0x74($sp)
    ctx->pc = 0x1a7140u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a7144: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x1a7144u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x1a7148: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1a7148u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1a714c: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1A714Cu;
    SET_GPR_U32(ctx, 31, 0x1A7154u);
    ctx->pc = 0x1A7150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A714Cu;
    // 0x1a7150: 0xe7a000d4  swc1        $f0, 0xD4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 212), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1A714Cu, 0x1A7154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7154u;
label_1a7154:
    // 0x1a7154: 0xc4420008  lwc1        $f2, 0x8($v0)
    ctx->pc = 0x1a7154u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1a7158: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1a7158u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1a715c: 0xc7a10068  lwc1        $f1, 0x68($sp)
    ctx->pc = 0x1a715cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a7160: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x1a7160u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1a7164: 0xc7a00078  lwc1        $f0, 0x78($sp)
    ctx->pc = 0x1a7164u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a7168: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1a7168u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1a716c: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x1a716cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x1a7170: 0xafa200dc  sw          $v0, 0xDC($sp)
    ctx->pc = 0x1a7170u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 2));
    // 0x1a7174: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1a7174u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1a7178: 0xc046950  jal         func_11A540
    ctx->pc = 0x1A7178u;
    SET_GPR_U32(ctx, 31, 0x1A7180u);
    ctx->pc = 0x1A717Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7178u;
    // 0x1a717c: 0xe7a000d8  swc1        $f0, 0xD8($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A540u, 0x1A7178u, 0x1A7180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7180u;
label_1a7180:
    // 0x1a7180: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1a7180u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a7184: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1a7184u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a7188: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a7188u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a718c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a718cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a7190: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a7190u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a7194: 0x3e00008  jr          $ra
    ctx->pc = 0x1A7194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A7198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7194u;
        // 0x1a7198: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A7194u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A719Cu;
    // 0x1a719c: 0x0  nop
    ctx->pc = 0x1a719cu;
    // NOP
    ctx->pc = 0x1a71a0u;
}
