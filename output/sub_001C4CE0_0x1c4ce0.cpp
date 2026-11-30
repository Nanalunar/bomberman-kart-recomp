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

// Function: sub_001C4CE0
// Address: 0x1c4ce0 - 0x1c4f00
void sub_001C4CE0_0x1c4ce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C4CE0_0x1c4ce0");
#endif

    switch (ctx->pc) {
        case 0x1c4d20u: goto label_1c4d20;
        case 0x1c4dacu: goto label_1c4dac;
        case 0x1c4db8u: goto label_1c4db8;
        case 0x1c4dc4u: goto label_1c4dc4;
        case 0x1c4dd0u: goto label_1c4dd0;
        case 0x1c4ddcu: goto label_1c4ddc;
        case 0x1c4de8u: goto label_1c4de8;
        case 0x1c4e14u: goto label_1c4e14;
        case 0x1c4e40u: goto label_1c4e40;
        case 0x1c4e60u: goto label_1c4e60;
        case 0x1c4ec4u: goto label_1c4ec4;
        default: break;
    }

    ctx->pc = 0x1c4ce0u;

    // 0x1c4ce0: 0x27bdfde0  addiu       $sp, $sp, -0x220
    ctx->pc = 0x1c4ce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966752));
    // 0x1c4ce4: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x1c4ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1c4ce8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1c4ce8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1c4cec: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1c4cecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1c4cf0: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1c4cf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1c4cf4: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1c4cf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1c4cf8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1c4cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1c4cfc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1c4cfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1c4d00: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1c4d00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1c4d04: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1c4d04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1c4d08: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1c4d08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1c4d0c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c4d0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1c4d10: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c4d10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c4d14: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1c4d14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4d18: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x1c4d18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x1c4d1c: 0x24a59410  addiu       $a1, $a1, -0x6BF0
    ctx->pc = 0x1c4d1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939664));
label_1c4d20:
    // 0x1c4d20: 0x78a20000  lq          $v0, 0x0($a1)
    ctx->pc = 0x1c4d20u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1c4d24: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1c4d24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1c4d28: 0x7c820000  sq          $v0, 0x0($a0)
    ctx->pc = 0x1c4d28u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 2));
    // 0x1c4d2c: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x1c4d2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x1c4d30: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x1c4d30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x1c4d34: 0x1c60fffa  bgtz        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1C4D34u;
    {
        const bool branch_taken_0x1c4d34 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x1c4d34) {
            ctx->pc = 0x1C4D20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c4d20;
        }
    }
    ctx->pc = 0x1C4D3Cu;
    // 0x1c4d3c: 0x3c0a0027  lui         $t2, 0x27
    ctx->pc = 0x1c4d3cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)39 << 16));
    // 0x1c4d40: 0x3c080027  lui         $t0, 0x27
    ctx->pc = 0x1c4d40u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)39 << 16));
    // 0x1c4d44: 0x254a9500  addiu       $t2, $t2, -0x6B00
    ctx->pc = 0x1c4d44u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294939904));
    // 0x1c4d48: 0x27a901a0  addiu       $t1, $sp, 0x1A0
    ctx->pc = 0x1c4d48u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x1c4d4c: 0x79460000  lq          $a2, 0x0($t2)
    ctx->pc = 0x1c4d4cu;
    SET_GPR_VEC(ctx, 6, FAST_READ128(0x269500u));
    // 0x1c4d50: 0x25089540  addiu       $t0, $t0, -0x6AC0
    ctx->pc = 0x1c4d50u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294939968));
    // 0x1c4d54: 0x79450010  lq          $a1, 0x10($t2)
    ctx->pc = 0x1c4d54u;
    SET_GPR_VEC(ctx, 5, FAST_READ128(0x269510u));
    // 0x1c4d58: 0x27a701e0  addiu       $a3, $sp, 0x1E0
    ctx->pc = 0x1c4d58u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
    // 0x1c4d5c: 0x79430020  lq          $v1, 0x20($t2)
    ctx->pc = 0x1c4d5cu;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x269520u));
    // 0x1c4d60: 0x240400f0  addiu       $a0, $zero, 0xF0
    ctx->pc = 0x1c4d60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x1c4d64: 0xdd420030  ld          $v0, 0x30($t2)
    ctx->pc = 0x1c4d64u;
    SET_GPR_U64(ctx, 2, FAST_READ64(0x269530u));
    // 0x1c4d68: 0x7d260000  sq          $a2, 0x0($t1)
    ctx->pc = 0x1c4d68u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 0), GPR_VEC(ctx, 6));
    // 0x1c4d6c: 0x7d250010  sq          $a1, 0x10($t1)
    ctx->pc = 0x1c4d6cu;
    WRITE128(ADD32(GPR_U32(ctx, 9), 16), GPR_VEC(ctx, 5));
    // 0x1c4d70: 0x7d230020  sq          $v1, 0x20($t1)
    ctx->pc = 0x1c4d70u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 32), GPR_VEC(ctx, 3));
    // 0x1c4d74: 0xfd220030  sd          $v0, 0x30($t1)
    ctx->pc = 0x1c4d74u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 48), GPR_U64(ctx, 2));
    // 0x1c4d78: 0xc5400038  lwc1        $f0, 0x38($t2)
    ctx->pc = 0x1c4d78u;
    { uint32_t bits = FAST_READ32(0x269538u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c4d7c: 0xe5200038  swc1        $f0, 0x38($t1)
    ctx->pc = 0x1c4d7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 56), bits); }
    // 0x1c4d80: 0x79060000  lq          $a2, 0x0($t0)
    ctx->pc = 0x1c4d80u;
    SET_GPR_VEC(ctx, 6, FAST_READ128(0x269540u));
    // 0x1c4d84: 0x79050010  lq          $a1, 0x10($t0)
    ctx->pc = 0x1c4d84u;
    SET_GPR_VEC(ctx, 5, FAST_READ128(0x269550u));
    // 0x1c4d88: 0x79030020  lq          $v1, 0x20($t0)
    ctx->pc = 0x1c4d88u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x269560u));
    // 0x1c4d8c: 0xdd020030  ld          $v0, 0x30($t0)
    ctx->pc = 0x1c4d8cu;
    SET_GPR_U64(ctx, 2, FAST_READ64(0x269570u));
    // 0x1c4d90: 0x7ce60000  sq          $a2, 0x0($a3)
    ctx->pc = 0x1c4d90u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), GPR_VEC(ctx, 6));
    // 0x1c4d94: 0x7ce50010  sq          $a1, 0x10($a3)
    ctx->pc = 0x1c4d94u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 16), GPR_VEC(ctx, 5));
    // 0x1c4d98: 0x7ce30020  sq          $v1, 0x20($a3)
    ctx->pc = 0x1c4d98u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 32), GPR_VEC(ctx, 3));
    // 0x1c4d9c: 0xfce20030  sd          $v0, 0x30($a3)
    ctx->pc = 0x1c4d9cu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 48), GPR_U64(ctx, 2));
    // 0x1c4da0: 0xc5000038  lwc1        $f0, 0x38($t0)
    ctx->pc = 0x1c4da0u;
    { uint32_t bits = FAST_READ32(0x269578u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c4da4: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1C4DA4u;
    SET_GPR_U32(ctx, 31, 0x1C4DACu);
    ctx->pc = 0x1C4DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4DA4u;
    // 0x1c4da8: 0xe4e00038  swc1        $f0, 0x38($a3) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 56), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1C4DA4u, 0x1C4DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4DACu;
label_1c4dac:
    // 0x1c4dac: 0xae0202ec  sw          $v0, 0x2EC($s0)
    ctx->pc = 0x1c4dacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 748), GPR_U32(ctx, 2));
    // 0x1c4db0: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1C4DB0u;
    SET_GPR_U32(ctx, 31, 0x1C4DB8u);
    ctx->pc = 0x1C4DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4DB0u;
    // 0x1c4db4: 0x240400f0  addiu       $a0, $zero, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1C4DB0u, 0x1C4DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4DB8u;
label_1c4db8:
    // 0x1c4db8: 0xae0202f0  sw          $v0, 0x2F0($s0)
    ctx->pc = 0x1c4db8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 752), GPR_U32(ctx, 2));
    // 0x1c4dbc: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1C4DBCu;
    SET_GPR_U32(ctx, 31, 0x1C4DC4u);
    ctx->pc = 0x1C4DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4DBCu;
    // 0x1c4dc0: 0x2404003c  addiu       $a0, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1C4DBCu, 0x1C4DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4DC4u;
label_1c4dc4:
    // 0x1c4dc4: 0xae0202f4  sw          $v0, 0x2F4($s0)
    ctx->pc = 0x1c4dc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 756), GPR_U32(ctx, 2));
    // 0x1c4dc8: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1C4DC8u;
    SET_GPR_U32(ctx, 31, 0x1C4DD0u);
    ctx->pc = 0x1C4DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4DC8u;
    // 0x1c4dcc: 0x2404003c  addiu       $a0, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1C4DC8u, 0x1C4DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4DD0u;
label_1c4dd0:
    // 0x1c4dd0: 0xae0202f8  sw          $v0, 0x2F8($s0)
    ctx->pc = 0x1c4dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 760), GPR_U32(ctx, 2));
    // 0x1c4dd4: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1C4DD4u;
    SET_GPR_U32(ctx, 31, 0x1C4DDCu);
    ctx->pc = 0x1C4DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4DD4u;
    // 0x1c4dd8: 0x2404003c  addiu       $a0, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1C4DD4u, 0x1C4DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4DDCu;
label_1c4ddc:
    // 0x1c4ddc: 0xae0202fc  sw          $v0, 0x2FC($s0)
    ctx->pc = 0x1c4ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 764), GPR_U32(ctx, 2));
    // 0x1c4de0: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1C4DE0u;
    SET_GPR_U32(ctx, 31, 0x1C4DE8u);
    ctx->pc = 0x1C4DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4DE0u;
    // 0x1c4de4: 0x240404b0  addiu       $a0, $zero, 0x4B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1C4DE0u, 0x1C4DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4DE8u;
label_1c4de8:
    // 0x1c4de8: 0xae020300  sw          $v0, 0x300($s0)
    ctx->pc = 0x1c4de8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 768), GPR_U32(ctx, 2));
    // 0x1c4dec: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1c4decu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4df0: 0x8e0202ec  lw          $v0, 0x2EC($s0)
    ctx->pc = 0x1c4df0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 748)));
    // 0x1c4df4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1c4df4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4df8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1c4df8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4dfc: 0xafa200a0  sw          $v0, 0xA0($sp)
    ctx->pc = 0x1c4dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
    // 0x1c4e00: 0x8e1e02f0  lw          $fp, 0x2F0($s0)
    ctx->pc = 0x1c4e00u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 752)));
    // 0x1c4e04: 0x8e1702f4  lw          $s7, 0x2F4($s0)
    ctx->pc = 0x1c4e04u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 756)));
    // 0x1c4e08: 0x8e1602f8  lw          $s6, 0x2F8($s0)
    ctx->pc = 0x1c4e08u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 760)));
    // 0x1c4e0c: 0x8e1202fc  lw          $s2, 0x2FC($s0)
    ctx->pc = 0x1c4e0cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 764)));
    // 0x1c4e10: 0x0  nop
    ctx->pc = 0x1c4e10u;
    // NOP
label_1c4e14:
    // 0x1c4e14: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x1c4e14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1c4e18: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1c4e18u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c4e1c: 0x27d1821  addu        $v1, $s3, $sp
    ctx->pc = 0x1c4e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 29)));
    // 0x1c4e20: 0x3d32021  addu        $a0, $fp, $s3
    ctx->pc = 0x1c4e20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 19)));
    // 0x1c4e24: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1c4e24u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1c4e28: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x1c4e28u;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x1c4e2c: 0x53a821  addu        $s5, $v0, $s3
    ctx->pc = 0x1c4e2cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1c4e30: 0x246200b0  addiu       $v0, $v1, 0xB0
    ctx->pc = 0x1c4e30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 176));
    // 0x1c4e34: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1c4e34u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c4e38: 0xc046384  jal         func_118E10
    ctx->pc = 0x1C4E38u;
    SET_GPR_U32(ctx, 31, 0x1C4E40u);
    ctx->pc = 0x1C4E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4E38u;
    // 0x1c4e3c: 0x7ea20000  sq          $v0, 0x0($s5) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 21), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1C4E38u, 0x1C4E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4E40u;
label_1c4e40:
    // 0x1c4e40: 0x29d1021  addu        $v0, $s4, $sp
    ctx->pc = 0x1c4e40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 29)));
    // 0x1c4e44: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1c4e44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4e48: 0x8c4201e0  lw          $v0, 0x1E0($v0)
    ctx->pc = 0x1c4e48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 480)));
    // 0x1c4e4c: 0x2f4a821  addu        $s5, $s7, $s4
    ctx->pc = 0x1c4e4cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 20)));
    // 0x1c4e50: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x1c4e50u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
    // 0x1c4e54: 0x8ea50000  lw          $a1, 0x0($s5)
    ctx->pc = 0x1c4e54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1c4e58: 0xc04a444  jal         func_129110
    ctx->pc = 0x1C4E58u;
    SET_GPR_U32(ctx, 31, 0x1C4E60u);
    ctx->pc = 0x1C4E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4E58u;
    // 0x1c4e5c: 0x8e0402e0  lw          $a0, 0x2E0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 736)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x1C4E58u, 0x1C4E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4E60u;
label_1c4e60:
    // 0x1c4e60: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x1c4e60u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
    // 0x1c4e64: 0x2d42021  addu        $a0, $s6, $s4
    ctx->pc = 0x1c4e64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 20)));
    // 0x1c4e68: 0x29d1021  addu        $v0, $s4, $sp
    ctx->pc = 0x1c4e68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 29)));
    // 0x1c4e6c: 0x2541821  addu        $v1, $s2, $s4
    ctx->pc = 0x1c4e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
    // 0x1c4e70: 0x8c4501a0  lw          $a1, 0x1A0($v0)
    ctx->pc = 0x1c4e70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 416)));
    // 0x1c4e74: 0x26730010  addiu       $s3, $s3, 0x10
    ctx->pc = 0x1c4e74u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x1c4e78: 0x26940004  addiu       $s4, $s4, 0x4
    ctx->pc = 0x1c4e78u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x1c4e7c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1c4e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c4e80: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x1c4e80u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x1c4e84: 0x222001a  div         $zero, $s1, $v0
    ctx->pc = 0x1c4e84u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 17);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1c4e88: 0x0  nop
    ctx->pc = 0x1c4e88u;
    // NOP
    // 0x1c4e8c: 0x0  nop
    ctx->pc = 0x1c4e8cu;
    // NOP
    // 0x1c4e90: 0x2010  mfhi        $a0
    ctx->pc = 0x1c4e90u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x1c4e94: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1c4e94u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1c4e98: 0x2a22000f  slti        $v0, $s1, 0xF
    ctx->pc = 0x1c4e98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x1c4e9c: 0x2484fffe  addiu       $a0, $a0, -0x2
    ctx->pc = 0x1c4e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967294));
    // 0x1c4ea0: 0x1440ffdc  bnez        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x1C4EA0u;
    {
        const bool branch_taken_0x1c4ea0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C4EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4EA0u;
        // 0x1c4ea4: 0xac640000  sw          $a0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4ea0) {
            ctx->pc = 0x1C4E14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c4e14;
        }
    }
    ctx->pc = 0x1C4EA8u;
    // 0x1c4ea8: 0x3c034180  lui         $v1, 0x4180
    ctx->pc = 0x1c4ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16768 << 16));
    // 0x1c4eac: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1c4eacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1c4eb0: 0x240200dc  addiu       $v0, $zero, 0xDC
    ctx->pc = 0x1c4eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 220));
    // 0x1c4eb4: 0xae030288  sw          $v1, 0x288($s0)
    ctx->pc = 0x1c4eb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 648), GPR_U32(ctx, 3));
    // 0x1c4eb8: 0x24844f00  addiu       $a0, $a0, 0x4F00
    ctx->pc = 0x1c4eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20224));
    // 0x1c4ebc: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1C4EBCu;
    SET_GPR_U32(ctx, 31, 0x1C4EC4u);
    ctx->pc = 0x1C4EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4EBCu;
    // 0x1c4ec0: 0xa60202e6  sh          $v0, 0x2E6($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 742), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1C4EBCu, 0x1C4EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4EC4u;
label_1c4ec4:
    // 0x1c4ec4: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1c4ec4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1c4ec8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1c4ec8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4ecc: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1c4eccu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1c4ed0: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1c4ed0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1c4ed4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1c4ed4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c4ed8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1c4ed8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c4edc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1c4edcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c4ee0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1c4ee0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c4ee4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1c4ee4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c4ee8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c4ee8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c4eec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c4eecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c4ef0: 0x3e00008  jr          $ra
    ctx->pc = 0x1C4EF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C4EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4EF0u;
        // 0x1c4ef4: 0x27bd0220  addiu       $sp, $sp, 0x220 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C4EF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C4EF8u;
    // 0x1c4ef8: 0x0  nop
    ctx->pc = 0x1c4ef8u;
    // NOP
    // 0x1c4efc: 0x0  nop
    ctx->pc = 0x1c4efcu;
    // NOP
    ctx->pc = 0x1c4f00u;
}
