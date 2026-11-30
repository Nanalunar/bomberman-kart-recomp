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

// Function: sub_001D7AC0
// Address: 0x1d7ac0 - 0x1d7d70
void sub_001D7AC0_0x1d7ac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D7AC0_0x1d7ac0");
#endif

    switch (ctx->pc) {
        case 0x1d7b0cu: goto label_1d7b0c;
        case 0x1d7b4cu: goto label_1d7b4c;
        case 0x1d7ba0u: goto label_1d7ba0;
        case 0x1d7c04u: goto label_1d7c04;
        case 0x1d7c38u: goto label_1d7c38;
        case 0x1d7c50u: goto label_1d7c50;
        case 0x1d7c5cu: goto label_1d7c5c;
        case 0x1d7c84u: goto label_1d7c84;
        case 0x1d7cb0u: goto label_1d7cb0;
        case 0x1d7ce0u: goto label_1d7ce0;
        default: break;
    }

    ctx->pc = 0x1d7ac0u;

    // 0x1d7ac0: 0x27bdfe50  addiu       $sp, $sp, -0x1B0
    ctx->pc = 0x1d7ac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966864));
    // 0x1d7ac4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1d7ac4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1d7ac8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1d7ac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1d7acc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1d7accu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1d7ad0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1d7ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1d7ad4: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1d7ad4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7ad8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1d7ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1d7adc: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1d7adcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7ae0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1d7ae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1d7ae4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1d7ae4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7ae8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1d7ae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1d7aec: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1d7aecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7af0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1d7af0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1d7af4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d7af4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d7af8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d7af8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d7afc: 0xafa000a0  sw          $zero, 0xA0($sp)
    ctx->pc = 0x1d7afcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 0));
    // 0x1d7b00: 0xafa000b0  sw          $zero, 0xB0($sp)
    ctx->pc = 0x1d7b00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 0));
    // 0x1d7b04: 0x10000083  b           . + 4 + (0x83 << 2)
    ctx->pc = 0x1D7B04u;
    {
        const bool branch_taken_0x1d7b04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7B04u;
        // 0x1d7b08: 0xafa000c0  sw          $zero, 0xC0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7b04) {
            ctx->pc = 0x1D7D14u;
            goto label_1d7d14;
        }
    }
    ctx->pc = 0x1D7B0Cu;
label_1d7b0c:
    // 0x1d7b0c: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1d7b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1d7b10: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1d7b10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1d7b14: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x1d7b14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x1d7b18: 0xafa200d0  sw          $v0, 0xD0($sp)
    ctx->pc = 0x1d7b18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
    // 0x1d7b1c: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x1d7b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1d7b20: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x1d7b20u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x1d7b24: 0x9422ef46  lhu         $v0, -0x10BA($at)
    ctx->pc = 0x1d7b24u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294963014)));
    // 0x1d7b28: 0x1440006e  bnez        $v0, . + 4 + (0x6E << 2)
    ctx->pc = 0x1D7B28u;
    {
        const bool branch_taken_0x1d7b28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d7b28) {
            ctx->pc = 0x1D7CE4u;
            goto label_1d7ce4;
        }
    }
    ctx->pc = 0x1D7B30u;
    // 0x1d7b30: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x1d7b30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1d7b34: 0x86855000  lh          $a1, 0x5000($s4)
    ctx->pc = 0x1d7b34u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 20480)));
    // 0x1d7b38: 0x86875404  lh          $a3, 0x5404($s4)
    ctx->pc = 0x1d7b38u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 21508)));
    // 0x1d7b3c: 0x282f021  addu        $fp, $s4, $v0
    ctx->pc = 0x1d7b3cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x1d7b40: 0x87c65004  lh          $a2, 0x5004($fp)
    ctx->pc = 0x1d7b40u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 30), 20484)));
    // 0x1d7b44: 0xc045e42  jal         func_117908
    ctx->pc = 0x1D7B44u;
    SET_GPR_U32(ctx, 31, 0x1D7B4Cu);
    ctx->pc = 0x1D7B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7B44u;
    // 0x1d7b48: 0x27a400e0  addiu       $a0, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117908u, 0x1D7B44u, 0x1D7B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7B4Cu;
label_1d7b4c:
    // 0x1d7b4c: 0x2971021  addu        $v0, $s4, $s7
    ctx->pc = 0x1d7b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 23)));
    // 0x1d7b50: 0x27a40120  addiu       $a0, $sp, 0x120
    ctx->pc = 0x1d7b50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1d7b54: 0x78496810  lq          $t1, 0x6810($v0)
    ctx->pc = 0x1d7b54u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 2), 26640)));
    // 0x1d7b58: 0x27aa00e0  addiu       $t2, $sp, 0xE0
    ctx->pc = 0x1d7b58u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1d7b5c: 0x78486820  lq          $t0, 0x6820($v0)
    ctx->pc = 0x1d7b5cu;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 2), 26656)));
    // 0x1d7b60: 0x2969021  addu        $s2, $s4, $s6
    ctx->pc = 0x1d7b60u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 22)));
    // 0x1d7b64: 0x78476830  lq          $a3, 0x6830($v0)
    ctx->pc = 0x1d7b64u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 2), 26672)));
    // 0x1d7b68: 0x3401a810  ori         $at, $zero, 0xA810
    ctx->pc = 0x1d7b68u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)43024);
    // 0x1d7b6c: 0x78466840  lq          $a2, 0x6840($v0)
    ctx->pc = 0x1d7b6cu;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 2), 26688)));
    // 0x1d7b70: 0x2411821  addu        $v1, $s2, $at
    ctx->pc = 0x1d7b70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 1)));
    // 0x1d7b74: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1d7b74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7b78: 0x3c02be4c  lui         $v0, 0xBE4C
    ctx->pc = 0x1d7b78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48716 << 16));
    // 0x1d7b7c: 0x7d490000  sq          $t1, 0x0($t2)
    ctx->pc = 0x1d7b7cu;
    WRITE128(ADD32(GPR_U32(ctx, 10), 0), GPR_VEC(ctx, 9));
    // 0x1d7b80: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1d7b80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1d7b84: 0x7d480010  sq          $t0, 0x10($t2)
    ctx->pc = 0x1d7b84u;
    WRITE128(ADD32(GPR_U32(ctx, 10), 16), GPR_VEC(ctx, 8));
    // 0x1d7b88: 0x7d470020  sq          $a3, 0x20($t2)
    ctx->pc = 0x1d7b88u;
    WRITE128(ADD32(GPR_U32(ctx, 10), 32), GPR_VEC(ctx, 7));
    // 0x1d7b8c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d7b8cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d7b90: 0x7d460030  sq          $a2, 0x30($t2)
    ctx->pc = 0x1d7b90u;
    WRITE128(ADD32(GPR_U32(ctx, 10), 48), GPR_VEC(ctx, 6));
    // 0x1d7b94: 0x78620000  lq          $v0, 0x0($v1)
    ctx->pc = 0x1d7b94u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1d7b98: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1D7B98u;
    SET_GPR_U32(ctx, 31, 0x1D7BA0u);
    ctx->pc = 0x1D7B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7B98u;
    // 0x1d7b9c: 0x7c820000  sq          $v0, 0x0($a0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1D7B98u, 0x1D7BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7BA0u;
label_1d7ba0:
    // 0x1d7ba0: 0xc6405410  lwc1        $f0, 0x5410($s2)
    ctx->pc = 0x1d7ba0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 21520)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d7ba4: 0x27a30110  addiu       $v1, $sp, 0x110
    ctx->pc = 0x1d7ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x1d7ba8: 0x27a40114  addiu       $a0, $sp, 0x114
    ctx->pc = 0x1d7ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
    // 0x1d7bac: 0x27a50118  addiu       $a1, $sp, 0x118
    ctx->pc = 0x1d7bacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x1d7bb0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1d7bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1d7bb4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1d7bb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7bb8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1d7bb8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7bbc: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1d7bbcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1d7bc0: 0xc6405414  lwc1        $f0, 0x5414($s2)
    ctx->pc = 0x1d7bc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 21524)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d7bc4: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x1d7bc4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x1d7bc8: 0xc6405418  lwc1        $f0, 0x5418($s2)
    ctx->pc = 0x1d7bc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 21528)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d7bcc: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x1d7bccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x1d7bd0: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x1d7bd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d7bd4: 0xc7a00120  lwc1        $f0, 0x120($sp)
    ctx->pc = 0x1d7bd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d7bd8: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1d7bd8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d7bdc: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1d7bdcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1d7be0: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x1d7be0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d7be4: 0xc7a00124  lwc1        $f0, 0x124($sp)
    ctx->pc = 0x1d7be4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 292)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d7be8: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1d7be8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d7bec: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x1d7becu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x1d7bf0: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x1d7bf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d7bf4: 0xc7a00128  lwc1        $f0, 0x128($sp)
    ctx->pc = 0x1d7bf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 296)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d7bf8: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1d7bf8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d7bfc: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x1d7bfcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x1d7c00: 0xafa2011c  sw          $v0, 0x11C($sp)
    ctx->pc = 0x1d7c00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 2));
label_1d7c04:
    // 0x1d7c04: 0x0  nop
    ctx->pc = 0x1d7c04u;
    // NOP
    // 0x1d7c08: 0x23d1021  addu        $v0, $s1, $sp
    ctx->pc = 0x1d7c08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 29)));
    // 0x1d7c0c: 0x3401f150  ori         $at, $zero, 0xF150
    ctx->pc = 0x1d7c0cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)61776);
    // 0x1d7c10: 0x24440130  addiu       $a0, $v0, 0x130
    ctx->pc = 0x1d7c10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 304));
    // 0x1d7c14: 0x3c19821  addu        $s3, $fp, $at
    ctx->pc = 0x1d7c14u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 1)));
    // 0x1d7c18: 0x26465410  addiu       $a2, $s2, 0x5410
    ctx->pc = 0x1d7c18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 21520));
    // 0x1d7c1c: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1d7c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1d7c20: 0x3401e710  ori         $at, $zero, 0xE710
    ctx->pc = 0x1d7c20u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)59152);
    // 0x1d7c24: 0x211c0  sll         $v0, $v0, 7
    ctx->pc = 0x1d7c24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 7));
    // 0x1d7c28: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x1d7c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x1d7c2c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1d7c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1d7c30: 0xc04604a  jal         func_118128
    ctx->pc = 0x1D7C30u;
    SET_GPR_U32(ctx, 31, 0x1D7C38u);
    ctx->pc = 0x1D7C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7C30u;
    // 0x1d7c34: 0x412821  addu        $a1, $v0, $at (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1D7C30u, 0x1D7C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7C38u;
label_1d7c38:
    // 0x1d7c38: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1d7c38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1d7c3c: 0x2a020008  slti        $v0, $s0, 0x8
    ctx->pc = 0x1d7c3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1d7c40: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1D7C40u;
    {
        const bool branch_taken_0x1d7c40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D7C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7C40u;
        // 0x1d7c44: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7c40) {
            ctx->pc = 0x1D7C04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d7c04;
        }
    }
    ctx->pc = 0x1D7C48u;
    // 0x1d7c48: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1D7C48u;
    SET_GPR_U32(ctx, 31, 0x1D7C50u);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1D7C48u, 0x1D7C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7C50u;
label_1d7c50:
    // 0x1d7c50: 0x27a40130  addiu       $a0, $sp, 0x130
    ctx->pc = 0x1d7c50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1d7c54: 0xc047f68  jal         func_11FDA0
    ctx->pc = 0x1D7C54u;
    SET_GPR_U32(ctx, 31, 0x1D7C5Cu);
    ctx->pc = 0x1D7C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7C54u;
    // 0x1d7c58: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FDA0u, 0x1D7C54u, 0x1D7C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7C5Cu;
label_1d7c5c:
    // 0x1d7c5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d7c5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7c60: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1d7c60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1d7c64: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x1d7c64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1d7c68: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x1d7c68u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x1d7c6c: 0x9423ed46  lhu         $v1, -0x12BA($at)
    ctx->pc = 0x1d7c6cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294962502)));
    // 0x1d7c70: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1d7c70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1d7c74: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D7C74u;
    {
        const bool branch_taken_0x1d7c74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d7c74) {
            ctx->pc = 0x1D7C88u;
            goto label_1d7c88;
        }
    }
    ctx->pc = 0x1D7C7Cu;
    // 0x1d7c7c: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1D7C7Cu;
    SET_GPR_U32(ctx, 31, 0x1D7C84u);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1D7C7Cu, 0x1D7C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7C84u;
label_1d7c84:
    // 0x1d7c84: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d7c84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d7c88:
    // 0x1d7c88: 0x12000016  beqz        $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1D7C88u;
    {
        const bool branch_taken_0x1d7c88 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d7c88) {
            ctx->pc = 0x1D7CE4u;
            goto label_1d7ce4;
        }
    }
    ctx->pc = 0x1D7C90u;
    // 0x1d7c90: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1d7c90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1d7c94: 0x3403dd10  ori         $v1, $zero, 0xDD10
    ctx->pc = 0x1d7c94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)56592);
    // 0x1d7c98: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1d7c98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7c9c: 0x27a500e0  addiu       $a1, $sp, 0xE0
    ctx->pc = 0x1d7c9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1d7ca0: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x1d7ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1d7ca4: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x1d7ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x1d7ca8: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x1D7CA8u;
    SET_GPR_U32(ctx, 31, 0x1D7CB0u);
    ctx->pc = 0x1D7CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7CA8u;
    // 0x1d7cac: 0x433021  addu        $a2, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x1D7CA8u, 0x1D7CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7CB0u;
label_1d7cb0:
    // 0x1d7cb0: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x1d7cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1d7cb4: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1d7cb4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7cb8: 0x3401dd10  ori         $at, $zero, 0xDD10
    ctx->pc = 0x1d7cb8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)56592);
    // 0x1d7cbc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1d7cbcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7cc0: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x1d7cc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1d7cc4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1d7cc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7cc8: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1d7cc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1d7ccc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1d7cccu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7cd0: 0x31200  sll         $v0, $v1, 8
    ctx->pc = 0x1d7cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1d7cd4: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x1d7cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x1d7cd8: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x1D7CD8u;
    SET_GPR_U32(ctx, 31, 0x1D7CE0u);
    ctx->pc = 0x1D7CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7CD8u;
    // 0x1d7cdc: 0x414021  addu        $t0, $v0, $at (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x1D7CD8u, 0x1D7CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7CE0u;
label_1d7ce0:
    // 0x1d7ce0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1d7ce0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d7ce4:
    // 0x1d7ce4: 0x0  nop
    ctx->pc = 0x1d7ce4u;
    // NOP
    // 0x1d7ce8: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1d7ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1d7cec: 0x26f70040  addiu       $s7, $s7, 0x40
    ctx->pc = 0x1d7cecu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 64));
    // 0x1d7cf0: 0x26d60010  addiu       $s6, $s6, 0x10
    ctx->pc = 0x1d7cf0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 16));
    // 0x1d7cf4: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x1d7cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x1d7cf8: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x1d7cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x1d7cfc: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x1d7cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1d7d00: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1d7d00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1d7d04: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x1d7d04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x1d7d08: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x1d7d08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1d7d0c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d7d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d7d10: 0xafa200a0  sw          $v0, 0xA0($sp)
    ctx->pc = 0x1d7d10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
label_1d7d14:
    // 0x1d7d14: 0x0  nop
    ctx->pc = 0x1d7d14u;
    // NOP
    // 0x1d7d18: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1d7d18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1d7d1c: 0x2810821  addu        $at, $s4, $at
    ctx->pc = 0x1d7d1cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 1)));
    // 0x1d7d20: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x1d7d20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1d7d24: 0x8c23f14c  lw          $v1, -0xEB4($at)
    ctx->pc = 0x1d7d24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294963532)));
    // 0x1d7d28: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x1d7d28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1d7d2c: 0x1440ff77  bnez        $v0, . + 4 + (-0x89 << 2)
    ctx->pc = 0x1D7D2Cu;
    {
        const bool branch_taken_0x1d7d2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D7D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7D2Cu;
        // 0x1d7d30: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7d2c) {
            ctx->pc = 0x1D7B0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d7b0c;
        }
    }
    ctx->pc = 0x1D7D34u;
    // 0x1d7d34: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1d7d34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1d7d38: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1d7d38u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d7d3c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1d7d3cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1d7d40: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1d7d40u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1d7d44: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1d7d44u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1d7d48: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1d7d48u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d7d4c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1d7d4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d7d50: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1d7d50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d7d54: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d7d54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d7d58: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d7d58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d7d5c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D7D5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D7D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7D5Cu;
        // 0x1d7d60: 0x27bd01b0  addiu       $sp, $sp, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D7D5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D7D64u;
    // 0x1d7d64: 0x0  nop
    ctx->pc = 0x1d7d64u;
    // NOP
    // 0x1d7d68: 0x0  nop
    ctx->pc = 0x1d7d68u;
    // NOP
    // 0x1d7d6c: 0x0  nop
    ctx->pc = 0x1d7d6cu;
    // NOP
    ctx->pc = 0x1d7d70u;
}
