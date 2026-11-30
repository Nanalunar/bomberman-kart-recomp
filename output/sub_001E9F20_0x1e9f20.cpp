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

// Function: sub_001E9F20
// Address: 0x1e9f20 - 0x1ea700
void sub_001E9F20_0x1e9f20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E9F20_0x1e9f20");
#endif

    switch (ctx->pc) {
        case 0x1e9f74u: goto label_1e9f74;
        case 0x1e9f98u: goto label_1e9f98;
        case 0x1e9fbcu: goto label_1e9fbc;
        case 0x1e9fc4u: goto label_1e9fc4;
        case 0x1e9ff8u: goto label_1e9ff8;
        case 0x1ea01cu: goto label_1ea01c;
        case 0x1ea040u: goto label_1ea040;
        case 0x1ea054u: goto label_1ea054;
        case 0x1ea094u: goto label_1ea094;
        case 0x1ea0c4u: goto label_1ea0c4;
        case 0x1ea0f4u: goto label_1ea0f4;
        case 0x1ea130u: goto label_1ea130;
        case 0x1ea178u: goto label_1ea178;
        case 0x1ea180u: goto label_1ea180;
        case 0x1ea1a4u: goto label_1ea1a4;
        case 0x1ea1b8u: goto label_1ea1b8;
        case 0x1ea1e8u: goto label_1ea1e8;
        case 0x1ea1fcu: goto label_1ea1fc;
        case 0x1ea22cu: goto label_1ea22c;
        case 0x1ea240u: goto label_1ea240;
        case 0x1ea270u: goto label_1ea270;
        case 0x1ea284u: goto label_1ea284;
        case 0x1ea2b4u: goto label_1ea2b4;
        case 0x1ea2c8u: goto label_1ea2c8;
        case 0x1ea2f8u: goto label_1ea2f8;
        case 0x1ea30cu: goto label_1ea30c;
        case 0x1ea338u: goto label_1ea338;
        case 0x1ea340u: goto label_1ea340;
        case 0x1ea354u: goto label_1ea354;
        case 0x1ea388u: goto label_1ea388;
        case 0x1ea39cu: goto label_1ea39c;
        case 0x1ea3d0u: goto label_1ea3d0;
        case 0x1ea3e4u: goto label_1ea3e4;
        case 0x1ea418u: goto label_1ea418;
        case 0x1ea42cu: goto label_1ea42c;
        case 0x1ea460u: goto label_1ea460;
        case 0x1ea474u: goto label_1ea474;
        case 0x1ea4a8u: goto label_1ea4a8;
        case 0x1ea4bcu: goto label_1ea4bc;
        case 0x1ea4ecu: goto label_1ea4ec;
        case 0x1ea4f4u: goto label_1ea4f4;
        case 0x1ea518u: goto label_1ea518;
        case 0x1ea554u: goto label_1ea554;
        case 0x1ea590u: goto label_1ea590;
        case 0x1ea5c0u: goto label_1ea5c0;
        case 0x1ea5e0u: goto label_1ea5e0;
        case 0x1ea5f8u: goto label_1ea5f8;
        case 0x1ea60cu: goto label_1ea60c;
        case 0x1ea61cu: goto label_1ea61c;
        case 0x1ea638u: goto label_1ea638;
        case 0x1ea64cu: goto label_1ea64c;
        case 0x1ea65cu: goto label_1ea65c;
        case 0x1ea670u: goto label_1ea670;
        case 0x1ea68cu: goto label_1ea68c;
        case 0x1ea6c8u: goto label_1ea6c8;
        case 0x1ea6d4u: goto label_1ea6d4;
        case 0x1ea6e8u: goto label_1ea6e8;
        default: break;
    }

    ctx->pc = 0x1e9f20u;

    // 0x1e9f20: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1e9f20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1e9f24: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1e9f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e9f28: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1e9f28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1e9f2c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e9f2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e9f30: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e9f30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e9f34: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1e9f34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9f38: 0x8ca300ac  lw          $v1, 0xAC($a1)
    ctx->pc = 0x1e9f38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 172)));
    // 0x1e9f3c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1e9f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1e9f40: 0xaca300ac  sw          $v1, 0xAC($a1)
    ctx->pc = 0x1e9f40u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 172), GPR_U32(ctx, 3));
    // 0x1e9f44: 0x8ca3008c  lw          $v1, 0x8C($a1)
    ctx->pc = 0x1e9f44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 140)));
    // 0x1e9f48: 0x1462001c  bne         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1E9F48u;
    {
        const bool branch_taken_0x1e9f48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E9F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9F48u;
        // 0x1e9f4c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9f48) {
            ctx->pc = 0x1E9FBCu;
            goto label_1e9fbc;
        }
    }
    ctx->pc = 0x1E9F50u;
    // 0x1e9f50: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x1e9f50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e9f54: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1e9f54u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1e9f58: 0x2404ff00  addiu       $a0, $zero, -0x100
    ctx->pc = 0x1e9f58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x1e9f5c: 0x2405ffe0  addiu       $a1, $zero, -0x20
    ctx->pc = 0x1e9f5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967264));
    // 0x1e9f60: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e9f60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9f64: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1e9f64u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1e9f68: 0x44080000  mfc1        $t0, $f0
    ctx->pc = 0x1e9f68u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x1e9f6c: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1E9F6Cu;
    SET_GPR_U32(ctx, 31, 0x1E9F74u);
    ctx->pc = 0x1E9F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9F6Cu;
    // 0x1e9f70: 0x24e75418  addiu       $a3, $a3, 0x5418 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 21528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1E9F6Cu, 0x1E9F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9F74u;
label_1e9f74:
    // 0x1e9f74: 0xc6000024  lwc1        $f0, 0x24($s0)
    ctx->pc = 0x1e9f74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e9f78: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1e9f78u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1e9f7c: 0x2404ff00  addiu       $a0, $zero, -0x100
    ctx->pc = 0x1e9f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x1e9f80: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1e9f80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9f84: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e9f84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9f88: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1e9f88u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1e9f8c: 0x44080000  mfc1        $t0, $f0
    ctx->pc = 0x1e9f8cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x1e9f90: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1E9F90u;
    SET_GPR_U32(ctx, 31, 0x1E9F98u);
    ctx->pc = 0x1E9F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9F90u;
    // 0x1e9f94: 0x24e75420  addiu       $a3, $a3, 0x5420 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 21536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1E9F90u, 0x1E9F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9F98u;
label_1e9f98:
    // 0x1e9f98: 0xc6000028  lwc1        $f0, 0x28($s0)
    ctx->pc = 0x1e9f98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e9f9c: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1e9f9cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1e9fa0: 0x2404ff00  addiu       $a0, $zero, -0x100
    ctx->pc = 0x1e9fa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x1e9fa4: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1e9fa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1e9fa8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e9fa8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9fac: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1e9facu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1e9fb0: 0x44080000  mfc1        $t0, $f0
    ctx->pc = 0x1e9fb0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x1e9fb4: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1E9FB4u;
    SET_GPR_U32(ctx, 31, 0x1E9FBCu);
    ctx->pc = 0x1E9FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9FB4u;
    // 0x1e9fb8: 0x24e75428  addiu       $a3, $a3, 0x5428 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 21544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1E9FB4u, 0x1E9FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9FBCu;
label_1e9fbc:
    // 0x1e9fbc: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1E9FBCu;
    SET_GPR_U32(ctx, 31, 0x1E9FC4u);
    ctx->pc = 0x1E9FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9FBCu;
    // 0x1e9fc0: 0x8e040084  lw          $a0, 0x84($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1E9FBCu, 0x1E9FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9FC4u;
label_1e9fc4:
    // 0x1e9fc4: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1e9fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1e9fc8: 0x27829090  addiu       $v0, $gp, -0x6F70
    ctx->pc = 0x1e9fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938768));
    // 0x1e9fcc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e9fccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e9fd0: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1e9fd0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e9fd4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1e9fd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1e9fd8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E9FD8u;
    {
        const bool branch_taken_0x1e9fd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9fd8) {
            ctx->pc = 0x1E9FF0u;
            goto label_1e9ff0;
        }
    }
    ctx->pc = 0x1E9FE0u;
    // 0x1e9fe0: 0x8e020088  lw          $v0, 0x88($s0)
    ctx->pc = 0x1e9fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 136)));
    // 0x1e9fe4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1e9fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1e9fe8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1e9fe8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1e9fec: 0xae020088  sw          $v0, 0x88($s0)
    ctx->pc = 0x1e9fecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 136), GPR_U32(ctx, 2));
label_1e9ff0:
    // 0x1e9ff0: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1E9FF0u;
    SET_GPR_U32(ctx, 31, 0x1E9FF8u);
    ctx->pc = 0x1E9FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9FF0u;
    // 0x1e9ff4: 0x8e040084  lw          $a0, 0x84($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1E9FF0u, 0x1E9FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9FF8u;
label_1e9ff8:
    // 0x1e9ff8: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1e9ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1e9ffc: 0x27829098  addiu       $v0, $gp, -0x6F68
    ctx->pc = 0x1e9ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1ea000: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ea000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ea004: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1ea004u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ea008: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x1ea008u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x1ea00c: 0x14400137  bnez        $v0, . + 4 + (0x137 << 2)
    ctx->pc = 0x1EA00Cu;
    {
        const bool branch_taken_0x1ea00c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ea00c) {
            ctx->pc = 0x1EA4ECu;
            goto label_1ea4ec;
        }
    }
    ctx->pc = 0x1EA014u;
    // 0x1ea014: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1EA014u;
    SET_GPR_U32(ctx, 31, 0x1EA01Cu);
    ctx->pc = 0x1EA018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA014u;
    // 0x1ea018: 0x8e040084  lw          $a0, 0x84($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1EA014u, 0x1EA01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA01Cu;
label_1ea01c:
    // 0x1ea01c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1ea01cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ea020: 0x27829098  addiu       $v0, $gp, -0x6F68
    ctx->pc = 0x1ea020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1ea024: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ea024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ea028: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1ea028u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ea02c: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x1ea02cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x1ea030: 0x1440012e  bnez        $v0, . + 4 + (0x12E << 2)
    ctx->pc = 0x1EA030u;
    {
        const bool branch_taken_0x1ea030 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ea030) {
            ctx->pc = 0x1EA4ECu;
            goto label_1ea4ec;
        }
    }
    ctx->pc = 0x1EA038u;
    // 0x1ea038: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1EA038u;
    SET_GPR_U32(ctx, 31, 0x1EA040u);
    ctx->pc = 0x1EA03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA038u;
    // 0x1ea03c: 0x8e040084  lw          $a0, 0x84($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1EA038u, 0x1EA040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA040u;
label_1ea040:
    // 0x1ea040: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1ea040u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ea044: 0x27829080  addiu       $v0, $gp, -0x6F80
    ctx->pc = 0x1ea044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938752));
    // 0x1ea048: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ea048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ea04c: 0xc07a744  jal         func_1E9D10
    ctx->pc = 0x1EA04Cu;
    SET_GPR_U32(ctx, 31, 0x1EA054u);
    ctx->pc = 0x1EA050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA04Cu;
    // 0x1ea050: 0x84440000  lh          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E9D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9D10u, 0x1EA04Cu, 0x1EA054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA054u;
label_1ea054:
    // 0x1ea054: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ea054u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ea058: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x1ea058u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ea05c: 0x468008a0  cvt.s.w     $f2, $f1
    ctx->pc = 0x1ea05cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1ea060: 0x3c023e4c  lui         $v0, 0x3E4C
    ctx->pc = 0x1ea060u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
    // 0x1ea064: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1ea064u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1ea068: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ea068u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ea06c: 0x0  nop
    ctx->pc = 0x1ea06cu;
    // NOP
    // 0x1ea070: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ea070u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ea074: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x1ea074u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1ea078: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1ea078u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1ea07c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ea07cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1ea080: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1ea080u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1ea084: 0x0  nop
    ctx->pc = 0x1ea084u;
    // NOP
    // 0x1ea088: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1ea088u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x1ea08c: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1EA08Cu;
    SET_GPR_U32(ctx, 31, 0x1EA094u);
    ctx->pc = 0x1EA090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA08Cu;
    // 0x1ea090: 0x8e040084  lw          $a0, 0x84($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1EA08Cu, 0x1EA094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA094u;
label_1ea094:
    // 0x1ea094: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1ea094u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ea098: 0x27829098  addiu       $v0, $gp, -0x6F68
    ctx->pc = 0x1ea098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1ea09c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ea09cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ea0a0: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1ea0a0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ea0a4: 0x30421000  andi        $v0, $v0, 0x1000
    ctx->pc = 0x1ea0a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4096);
    // 0x1ea0a8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EA0A8u;
    {
        const bool branch_taken_0x1ea0a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ea0a8) {
            ctx->pc = 0x1EA0BCu;
            goto label_1ea0bc;
        }
    }
    ctx->pc = 0x1EA0B0u;
    // 0x1ea0b0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1ea0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ea0b4: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1ea0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1ea0b8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1ea0b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_1ea0bc:
    // 0x1ea0bc: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1EA0BCu;
    SET_GPR_U32(ctx, 31, 0x1EA0C4u);
    ctx->pc = 0x1EA0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA0BCu;
    // 0x1ea0c0: 0x8e040084  lw          $a0, 0x84($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1EA0BCu, 0x1EA0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA0C4u;
label_1ea0c4:
    // 0x1ea0c4: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1ea0c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ea0c8: 0x27829098  addiu       $v0, $gp, -0x6F68
    ctx->pc = 0x1ea0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1ea0cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ea0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ea0d0: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1ea0d0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ea0d4: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x1ea0d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x1ea0d8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EA0D8u;
    {
        const bool branch_taken_0x1ea0d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ea0d8) {
            ctx->pc = 0x1EA0ECu;
            goto label_1ea0ec;
        }
    }
    ctx->pc = 0x1EA0E0u;
    // 0x1ea0e0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1ea0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ea0e4: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x1ea0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x1ea0e8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1ea0e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_1ea0ec:
    // 0x1ea0ec: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1EA0ECu;
    SET_GPR_U32(ctx, 31, 0x1EA0F4u);
    ctx->pc = 0x1EA0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA0ECu;
    // 0x1ea0f0: 0x8e040084  lw          $a0, 0x84($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1EA0ECu, 0x1EA0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA0F4u;
label_1ea0f4:
    // 0x1ea0f4: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1ea0f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ea0f8: 0x27829098  addiu       $v0, $gp, -0x6F68
    ctx->pc = 0x1ea0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1ea0fc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ea0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ea100: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1ea100u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ea104: 0x30422000  andi        $v0, $v0, 0x2000
    ctx->pc = 0x1ea104u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8192);
    // 0x1ea108: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EA108u;
    {
        const bool branch_taken_0x1ea108 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ea108) {
            ctx->pc = 0x1EA128u;
            goto label_1ea128;
        }
    }
    ctx->pc = 0x1EA110u;
    // 0x1ea110: 0xc601000c  lwc1        $f1, 0xC($s0)
    ctx->pc = 0x1ea110u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ea114: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x1ea114u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x1ea118: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ea118u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ea11c: 0x0  nop
    ctx->pc = 0x1ea11cu;
    // NOP
    // 0x1ea120: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1ea120u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1ea124: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x1ea124u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
label_1ea128:
    // 0x1ea128: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1EA128u;
    SET_GPR_U32(ctx, 31, 0x1EA130u);
    ctx->pc = 0x1EA12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA128u;
    // 0x1ea12c: 0x8e040084  lw          $a0, 0x84($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1EA128u, 0x1EA130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA130u;
label_1ea130:
    // 0x1ea130: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1ea130u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ea134: 0x27829098  addiu       $v0, $gp, -0x6F68
    ctx->pc = 0x1ea134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1ea138: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ea138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ea13c: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1ea13cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ea140: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x1ea140u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x1ea144: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EA144u;
    {
        const bool branch_taken_0x1ea144 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ea144) {
            ctx->pc = 0x1EA164u;
            goto label_1ea164;
        }
    }
    ctx->pc = 0x1EA14Cu;
    // 0x1ea14c: 0xc601000c  lwc1        $f1, 0xC($s0)
    ctx->pc = 0x1ea14cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ea150: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x1ea150u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x1ea154: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ea154u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ea158: 0x0  nop
    ctx->pc = 0x1ea158u;
    // NOP
    // 0x1ea15c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1ea15cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1ea160: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x1ea160u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
label_1ea164:
    // 0x1ea164: 0x86070004  lh          $a3, 0x4($s0)
    ctx->pc = 0x1ea164u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1ea168: 0x26040040  addiu       $a0, $s0, 0x40
    ctx->pc = 0x1ea168u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x1ea16c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ea16cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea170: 0xc045df8  jal         func_1177E0
    ctx->pc = 0x1EA170u;
    SET_GPR_U32(ctx, 31, 0x1EA178u);
    ctx->pc = 0x1EA174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA170u;
    // 0x1ea174: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1177E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1177E0u, 0x1EA170u, 0x1EA178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA178u;
label_1ea178:
    // 0x1ea178: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1EA178u;
    SET_GPR_U32(ctx, 31, 0x1EA180u);
    ctx->pc = 0x1EA17Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA178u;
    // 0x1ea17c: 0x8e040084  lw          $a0, 0x84($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1EA178u, 0x1EA180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA180u;
label_1ea180:
    // 0x1ea180: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1ea180u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ea184: 0x27829098  addiu       $v0, $gp, -0x6F68
    ctx->pc = 0x1ea184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1ea188: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ea188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ea18c: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1ea18cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ea190: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x1ea190u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x1ea194: 0x14400068  bnez        $v0, . + 4 + (0x68 << 2)
    ctx->pc = 0x1EA194u;
    {
        const bool branch_taken_0x1ea194 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ea194) {
            ctx->pc = 0x1EA338u;
            goto label_1ea338;
        }
    }
    ctx->pc = 0x1EA19Cu;
    // 0x1ea19c: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1EA19Cu;
    SET_GPR_U32(ctx, 31, 0x1EA1A4u);
    ctx->pc = 0x1EA1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA19Cu;
    // 0x1ea1a0: 0x8e040084  lw          $a0, 0x84($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1EA19Cu, 0x1EA1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA1A4u;
label_1ea1a4:
    // 0x1ea1a4: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1ea1a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ea1a8: 0x27829068  addiu       $v0, $gp, -0x6F98
    ctx->pc = 0x1ea1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938728));
    // 0x1ea1ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ea1acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ea1b0: 0xc07a744  jal         func_1E9D10
    ctx->pc = 0x1EA1B0u;
    SET_GPR_U32(ctx, 31, 0x1EA1B8u);
    ctx->pc = 0x1EA1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA1B0u;
    // 0x1ea1b4: 0x84440000  lh          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E9D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9D10u, 0x1EA1B0u, 0x1EA1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA1B8u;
label_1ea1b8:
    // 0x1ea1b8: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1ea1b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1ea1bc: 0xc6010060  lwc1        $f1, 0x60($s0)
    ctx->pc = 0x1ea1bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ea1c0: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1ea1c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1ea1c4: 0x3c023d80  lui         $v0, 0x3D80
    ctx->pc = 0x1ea1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15744 << 16));
    // 0x1ea1c8: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x1ea1c8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1ea1cc: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1ea1ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1ea1d0: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x1ea1d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ea1d4: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x1ea1d4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x1ea1d8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1ea1d8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1ea1dc: 0xe6000020  swc1        $f0, 0x20($s0)
    ctx->pc = 0x1ea1dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    // 0x1ea1e0: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1EA1E0u;
    SET_GPR_U32(ctx, 31, 0x1EA1E8u);
    ctx->pc = 0x1EA1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA1E0u;
    // 0x1ea1e4: 0x8e040084  lw          $a0, 0x84($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1EA1E0u, 0x1EA1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA1E8u;
label_1ea1e8:
    // 0x1ea1e8: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1ea1e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ea1ec: 0x27829068  addiu       $v0, $gp, -0x6F98
    ctx->pc = 0x1ea1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938728));
    // 0x1ea1f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ea1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ea1f4: 0xc07a744  jal         func_1E9D10
    ctx->pc = 0x1EA1F4u;
    SET_GPR_U32(ctx, 31, 0x1EA1FCu);
    ctx->pc = 0x1EA1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA1F4u;
    // 0x1ea1f8: 0x84440000  lh          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E9D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9D10u, 0x1EA1F4u, 0x1EA1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA1FCu;
label_1ea1fc:
    // 0x1ea1fc: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1ea1fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1ea200: 0xc6010064  lwc1        $f1, 0x64($s0)
    ctx->pc = 0x1ea200u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ea204: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1ea204u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1ea208: 0x3c023d80  lui         $v0, 0x3D80
    ctx->pc = 0x1ea208u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15744 << 16));
    // 0x1ea20c: 0x46020882  mul.s       $f2, $f1, $f2
    ctx->pc = 0x1ea20cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1ea210: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ea210u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ea214: 0xc6000024  lwc1        $f0, 0x24($s0)
    ctx->pc = 0x1ea214u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ea218: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x1ea218u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1ea21c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1ea21cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1ea220: 0xe6000024  swc1        $f0, 0x24($s0)
    ctx->pc = 0x1ea220u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    // 0x1ea224: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1EA224u;
    SET_GPR_U32(ctx, 31, 0x1EA22Cu);
    ctx->pc = 0x1EA228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA224u;
    // 0x1ea228: 0x8e040084  lw          $a0, 0x84($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1EA224u, 0x1EA22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA22Cu;
label_1ea22c:
    // 0x1ea22c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1ea22cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ea230: 0x27829068  addiu       $v0, $gp, -0x6F98
    ctx->pc = 0x1ea230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938728));
    // 0x1ea234: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ea234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ea238: 0xc07a744  jal         func_1E9D10
    ctx->pc = 0x1EA238u;
    SET_GPR_U32(ctx, 31, 0x1EA240u);
    ctx->pc = 0x1EA23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA238u;
    // 0x1ea23c: 0x84440000  lh          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E9D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9D10u, 0x1EA238u, 0x1EA240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA240u;
label_1ea240:
    // 0x1ea240: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1ea240u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1ea244: 0xc6010068  lwc1        $f1, 0x68($s0)
    ctx->pc = 0x1ea244u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ea248: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1ea248u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1ea24c: 0x3c023d80  lui         $v0, 0x3D80
    ctx->pc = 0x1ea24cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15744 << 16));
    // 0x1ea250: 0x46020882  mul.s       $f2, $f1, $f2
    ctx->pc = 0x1ea250u;
    ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1ea254: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ea254u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ea258: 0xc6000028  lwc1        $f0, 0x28($s0)
    ctx->pc = 0x1ea258u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ea25c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x1ea25cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1ea260: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1ea260u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1ea264: 0xe6000028  swc1        $f0, 0x28($s0)
    ctx->pc = 0x1ea264u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x1ea268: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1EA268u;
    SET_GPR_U32(ctx, 31, 0x1EA270u);
    ctx->pc = 0x1EA26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA268u;
    // 0x1ea26c: 0x8e040084  lw          $a0, 0x84($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1EA268u, 0x1EA270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA270u;
label_1ea270:
    // 0x1ea270: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1ea270u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ea274: 0x27829070  addiu       $v0, $gp, -0x6F90
    ctx->pc = 0x1ea274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938736));
    // 0x1ea278: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ea278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ea27c: 0xc07a744  jal         func_1E9D10
    ctx->pc = 0x1EA27Cu;
    SET_GPR_U32(ctx, 31, 0x1EA284u);
    ctx->pc = 0x1EA280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA27Cu;
    // 0x1ea280: 0x84440000  lh          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E9D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9D10u, 0x1EA27Cu, 0x1EA284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA284u;
label_1ea284:
    // 0x1ea284: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1ea284u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1ea288: 0xc6010040  lwc1        $f1, 0x40($s0)
    ctx->pc = 0x1ea288u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ea28c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1ea28cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1ea290: 0x3c023d80  lui         $v0, 0x3D80
    ctx->pc = 0x1ea290u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15744 << 16));
    // 0x1ea294: 0x46020882  mul.s       $f2, $f1, $f2
    ctx->pc = 0x1ea294u;
    ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1ea298: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ea298u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ea29c: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x1ea29cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ea2a0: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x1ea2a0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1ea2a4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1ea2a4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1ea2a8: 0xe6000020  swc1        $f0, 0x20($s0)
    ctx->pc = 0x1ea2a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    // 0x1ea2ac: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1EA2ACu;
    SET_GPR_U32(ctx, 31, 0x1EA2B4u);
    ctx->pc = 0x1EA2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA2ACu;
    // 0x1ea2b0: 0x8e040084  lw          $a0, 0x84($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1EA2ACu, 0x1EA2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA2B4u;
label_1ea2b4:
    // 0x1ea2b4: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1ea2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ea2b8: 0x27829070  addiu       $v0, $gp, -0x6F90
    ctx->pc = 0x1ea2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938736));
    // 0x1ea2bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ea2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ea2c0: 0xc07a744  jal         func_1E9D10
    ctx->pc = 0x1EA2C0u;
    SET_GPR_U32(ctx, 31, 0x1EA2C8u);
    ctx->pc = 0x1EA2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA2C0u;
    // 0x1ea2c4: 0x84440000  lh          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E9D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9D10u, 0x1EA2C0u, 0x1EA2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA2C8u;
label_1ea2c8:
    // 0x1ea2c8: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1ea2c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1ea2cc: 0xc6010044  lwc1        $f1, 0x44($s0)
    ctx->pc = 0x1ea2ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ea2d0: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1ea2d0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1ea2d4: 0x3c023d80  lui         $v0, 0x3D80
    ctx->pc = 0x1ea2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15744 << 16));
    // 0x1ea2d8: 0x46020882  mul.s       $f2, $f1, $f2
    ctx->pc = 0x1ea2d8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1ea2dc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ea2dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ea2e0: 0xc6000024  lwc1        $f0, 0x24($s0)
    ctx->pc = 0x1ea2e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ea2e4: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x1ea2e4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1ea2e8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1ea2e8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1ea2ec: 0xe6000024  swc1        $f0, 0x24($s0)
    ctx->pc = 0x1ea2ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    // 0x1ea2f0: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1EA2F0u;
    SET_GPR_U32(ctx, 31, 0x1EA2F8u);
    ctx->pc = 0x1EA2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA2F0u;
    // 0x1ea2f4: 0x8e040084  lw          $a0, 0x84($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1EA2F0u, 0x1EA2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA2F8u;
label_1ea2f8:
    // 0x1ea2f8: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1ea2f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ea2fc: 0x27829070  addiu       $v0, $gp, -0x6F90
    ctx->pc = 0x1ea2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938736));
    // 0x1ea300: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ea300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ea304: 0xc07a744  jal         func_1E9D10
    ctx->pc = 0x1EA304u;
    SET_GPR_U32(ctx, 31, 0x1EA30Cu);
    ctx->pc = 0x1EA308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA304u;
    // 0x1ea308: 0x84440000  lh          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E9D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9D10u, 0x1EA304u, 0x1EA30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA30Cu;
label_1ea30c:
    // 0x1ea30c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1ea30cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1ea310: 0xc6010048  lwc1        $f1, 0x48($s0)
    ctx->pc = 0x1ea310u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ea314: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1ea314u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1ea318: 0x3c023d80  lui         $v0, 0x3D80
    ctx->pc = 0x1ea318u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15744 << 16));
    // 0x1ea31c: 0x46020882  mul.s       $f2, $f1, $f2
    ctx->pc = 0x1ea31cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1ea320: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ea320u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ea324: 0xc6000028  lwc1        $f0, 0x28($s0)
    ctx->pc = 0x1ea324u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ea328: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x1ea328u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1ea32c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1ea32cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1ea330: 0x1000009f  b           . + 4 + (0x9F << 2)
    ctx->pc = 0x1EA330u;
    {
        const bool branch_taken_0x1ea330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA330u;
        // 0x1ea334: 0xe6000028  swc1        $f0, 0x28($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea330) {
            ctx->pc = 0x1EA5B0u;
            goto label_1ea5b0;
        }
    }
    ctx->pc = 0x1EA338u;
label_1ea338:
    // 0x1ea338: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1EA338u;
    SET_GPR_U32(ctx, 31, 0x1EA340u);
    ctx->pc = 0x1EA33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA338u;
    // 0x1ea33c: 0x8e040084  lw          $a0, 0x84($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1EA338u, 0x1EA340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA340u;
label_1ea340:
    // 0x1ea340: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1ea340u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ea344: 0x27829068  addiu       $v0, $gp, -0x6F98
    ctx->pc = 0x1ea344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938728));
    // 0x1ea348: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ea348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ea34c: 0xc07a744  jal         func_1E9D10
    ctx->pc = 0x1EA34Cu;
    SET_GPR_U32(ctx, 31, 0x1EA354u);
    ctx->pc = 0x1EA350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA34Cu;
    // 0x1ea350: 0x84440000  lh          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E9D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9D10u, 0x1EA34Cu, 0x1EA354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA354u;
label_1ea354:
    // 0x1ea354: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1ea354u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1ea358: 0xc6010060  lwc1        $f1, 0x60($s0)
    ctx->pc = 0x1ea358u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ea35c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1ea35cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1ea360: 0x3c023c4c  lui         $v0, 0x3C4C
    ctx->pc = 0x1ea360u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15436 << 16));
    // 0x1ea364: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1ea364u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1ea368: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x1ea368u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1ea36c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1ea36cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1ea370: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x1ea370u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ea374: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x1ea374u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x1ea378: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1ea378u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1ea37c: 0xe6000020  swc1        $f0, 0x20($s0)
    ctx->pc = 0x1ea37cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    // 0x1ea380: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1EA380u;
    SET_GPR_U32(ctx, 31, 0x1EA388u);
    ctx->pc = 0x1EA384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA380u;
    // 0x1ea384: 0x8e040084  lw          $a0, 0x84($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1EA380u, 0x1EA388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA388u;
label_1ea388:
    // 0x1ea388: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1ea388u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ea38c: 0x27829068  addiu       $v0, $gp, -0x6F98
    ctx->pc = 0x1ea38cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938728));
    // 0x1ea390: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ea390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ea394: 0xc07a744  jal         func_1E9D10
    ctx->pc = 0x1EA394u;
    SET_GPR_U32(ctx, 31, 0x1EA39Cu);
    ctx->pc = 0x1EA398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA394u;
    // 0x1ea398: 0x84440000  lh          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E9D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9D10u, 0x1EA394u, 0x1EA39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA39Cu;
label_1ea39c:
    // 0x1ea39c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1ea39cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1ea3a0: 0xc6010064  lwc1        $f1, 0x64($s0)
    ctx->pc = 0x1ea3a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ea3a4: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1ea3a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1ea3a8: 0x3c023c4c  lui         $v0, 0x3C4C
    ctx->pc = 0x1ea3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15436 << 16));
    // 0x1ea3ac: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1ea3acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1ea3b0: 0x46020882  mul.s       $f2, $f1, $f2
    ctx->pc = 0x1ea3b0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1ea3b4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ea3b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ea3b8: 0xc6000024  lwc1        $f0, 0x24($s0)
    ctx->pc = 0x1ea3b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ea3bc: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x1ea3bcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1ea3c0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1ea3c0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1ea3c4: 0xe6000024  swc1        $f0, 0x24($s0)
    ctx->pc = 0x1ea3c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    // 0x1ea3c8: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1EA3C8u;
    SET_GPR_U32(ctx, 31, 0x1EA3D0u);
    ctx->pc = 0x1EA3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA3C8u;
    // 0x1ea3cc: 0x8e040084  lw          $a0, 0x84($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1EA3C8u, 0x1EA3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA3D0u;
label_1ea3d0:
    // 0x1ea3d0: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1ea3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ea3d4: 0x27829068  addiu       $v0, $gp, -0x6F98
    ctx->pc = 0x1ea3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938728));
    // 0x1ea3d8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ea3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ea3dc: 0xc07a744  jal         func_1E9D10
    ctx->pc = 0x1EA3DCu;
    SET_GPR_U32(ctx, 31, 0x1EA3E4u);
    ctx->pc = 0x1EA3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA3DCu;
    // 0x1ea3e0: 0x84440000  lh          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E9D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9D10u, 0x1EA3DCu, 0x1EA3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA3E4u;
label_1ea3e4:
    // 0x1ea3e4: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1ea3e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1ea3e8: 0xc6010068  lwc1        $f1, 0x68($s0)
    ctx->pc = 0x1ea3e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ea3ec: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1ea3ecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1ea3f0: 0x3c023c4c  lui         $v0, 0x3C4C
    ctx->pc = 0x1ea3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15436 << 16));
    // 0x1ea3f4: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1ea3f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1ea3f8: 0x46020882  mul.s       $f2, $f1, $f2
    ctx->pc = 0x1ea3f8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1ea3fc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ea3fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ea400: 0xc6000028  lwc1        $f0, 0x28($s0)
    ctx->pc = 0x1ea400u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ea404: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x1ea404u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1ea408: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1ea408u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1ea40c: 0xe6000028  swc1        $f0, 0x28($s0)
    ctx->pc = 0x1ea40cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x1ea410: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1EA410u;
    SET_GPR_U32(ctx, 31, 0x1EA418u);
    ctx->pc = 0x1EA414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA410u;
    // 0x1ea414: 0x8e040084  lw          $a0, 0x84($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1EA410u, 0x1EA418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA418u;
label_1ea418:
    // 0x1ea418: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1ea418u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ea41c: 0x27829070  addiu       $v0, $gp, -0x6F90
    ctx->pc = 0x1ea41cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938736));
    // 0x1ea420: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ea420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ea424: 0xc07a744  jal         func_1E9D10
    ctx->pc = 0x1EA424u;
    SET_GPR_U32(ctx, 31, 0x1EA42Cu);
    ctx->pc = 0x1EA428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA424u;
    // 0x1ea428: 0x84440000  lh          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E9D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9D10u, 0x1EA424u, 0x1EA42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA42Cu;
label_1ea42c:
    // 0x1ea42c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1ea42cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1ea430: 0xc6010040  lwc1        $f1, 0x40($s0)
    ctx->pc = 0x1ea430u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ea434: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1ea434u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1ea438: 0x3c023c4c  lui         $v0, 0x3C4C
    ctx->pc = 0x1ea438u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15436 << 16));
    // 0x1ea43c: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1ea43cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1ea440: 0x46020882  mul.s       $f2, $f1, $f2
    ctx->pc = 0x1ea440u;
    ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1ea444: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ea444u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ea448: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x1ea448u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ea44c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x1ea44cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1ea450: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1ea450u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1ea454: 0xe6000020  swc1        $f0, 0x20($s0)
    ctx->pc = 0x1ea454u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    // 0x1ea458: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1EA458u;
    SET_GPR_U32(ctx, 31, 0x1EA460u);
    ctx->pc = 0x1EA45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA458u;
    // 0x1ea45c: 0x8e040084  lw          $a0, 0x84($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1EA458u, 0x1EA460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA460u;
label_1ea460:
    // 0x1ea460: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1ea460u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ea464: 0x27829070  addiu       $v0, $gp, -0x6F90
    ctx->pc = 0x1ea464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938736));
    // 0x1ea468: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ea468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ea46c: 0xc07a744  jal         func_1E9D10
    ctx->pc = 0x1EA46Cu;
    SET_GPR_U32(ctx, 31, 0x1EA474u);
    ctx->pc = 0x1EA470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA46Cu;
    // 0x1ea470: 0x84440000  lh          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E9D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9D10u, 0x1EA46Cu, 0x1EA474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA474u;
label_1ea474:
    // 0x1ea474: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1ea474u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1ea478: 0xc6010044  lwc1        $f1, 0x44($s0)
    ctx->pc = 0x1ea478u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ea47c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1ea47cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1ea480: 0x3c023c4c  lui         $v0, 0x3C4C
    ctx->pc = 0x1ea480u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15436 << 16));
    // 0x1ea484: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1ea484u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1ea488: 0x46020882  mul.s       $f2, $f1, $f2
    ctx->pc = 0x1ea488u;
    ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1ea48c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ea48cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ea490: 0xc6000024  lwc1        $f0, 0x24($s0)
    ctx->pc = 0x1ea490u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ea494: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x1ea494u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1ea498: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1ea498u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1ea49c: 0xe6000024  swc1        $f0, 0x24($s0)
    ctx->pc = 0x1ea49cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    // 0x1ea4a0: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1EA4A0u;
    SET_GPR_U32(ctx, 31, 0x1EA4A8u);
    ctx->pc = 0x1EA4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA4A0u;
    // 0x1ea4a4: 0x8e040084  lw          $a0, 0x84($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1EA4A0u, 0x1EA4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA4A8u;
label_1ea4a8:
    // 0x1ea4a8: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1ea4a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ea4ac: 0x27829070  addiu       $v0, $gp, -0x6F90
    ctx->pc = 0x1ea4acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938736));
    // 0x1ea4b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ea4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ea4b4: 0xc07a744  jal         func_1E9D10
    ctx->pc = 0x1EA4B4u;
    SET_GPR_U32(ctx, 31, 0x1EA4BCu);
    ctx->pc = 0x1EA4B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA4B4u;
    // 0x1ea4b8: 0x84440000  lh          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E9D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9D10u, 0x1EA4B4u, 0x1EA4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA4BCu;
label_1ea4bc:
    // 0x1ea4bc: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1ea4bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1ea4c0: 0xc6010048  lwc1        $f1, 0x48($s0)
    ctx->pc = 0x1ea4c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ea4c4: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1ea4c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1ea4c8: 0x3c023c4c  lui         $v0, 0x3C4C
    ctx->pc = 0x1ea4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15436 << 16));
    // 0x1ea4cc: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1ea4ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1ea4d0: 0x46020882  mul.s       $f2, $f1, $f2
    ctx->pc = 0x1ea4d0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1ea4d4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ea4d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ea4d8: 0xc6000028  lwc1        $f0, 0x28($s0)
    ctx->pc = 0x1ea4d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ea4dc: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x1ea4dcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1ea4e0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1ea4e0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1ea4e4: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x1EA4E4u;
    {
        const bool branch_taken_0x1ea4e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA4E4u;
        // 0x1ea4e8: 0xe6000028  swc1        $f0, 0x28($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea4e4) {
            ctx->pc = 0x1EA5B0u;
            goto label_1ea5b0;
        }
    }
    ctx->pc = 0x1EA4ECu;
label_1ea4ec:
    // 0x1ea4ec: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1EA4ECu;
    SET_GPR_U32(ctx, 31, 0x1EA4F4u);
    ctx->pc = 0x1EA4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA4ECu;
    // 0x1ea4f0: 0x8e040084  lw          $a0, 0x84($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1EA4ECu, 0x1EA4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA4F4u;
label_1ea4f4:
    // 0x1ea4f4: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1ea4f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ea4f8: 0x27829098  addiu       $v0, $gp, -0x6F68
    ctx->pc = 0x1ea4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1ea4fc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ea4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ea500: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1ea500u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ea504: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x1ea504u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x1ea508: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x1EA508u;
    {
        const bool branch_taken_0x1ea508 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ea508) {
            ctx->pc = 0x1EA5B0u;
            goto label_1ea5b0;
        }
    }
    ctx->pc = 0x1EA510u;
    // 0x1ea510: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1EA510u;
    SET_GPR_U32(ctx, 31, 0x1EA518u);
    ctx->pc = 0x1EA514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA510u;
    // 0x1ea514: 0x8e040084  lw          $a0, 0x84($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1EA510u, 0x1EA518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA518u;
label_1ea518:
    // 0x1ea518: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1ea518u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ea51c: 0x27829098  addiu       $v0, $gp, -0x6F68
    ctx->pc = 0x1ea51cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1ea520: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ea520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ea524: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1ea524u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ea528: 0x30421000  andi        $v0, $v0, 0x1000
    ctx->pc = 0x1ea528u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4096);
    // 0x1ea52c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EA52Cu;
    {
        const bool branch_taken_0x1ea52c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ea52c) {
            ctx->pc = 0x1EA54Cu;
            goto label_1ea54c;
        }
    }
    ctx->pc = 0x1EA534u;
    // 0x1ea534: 0xc6010030  lwc1        $f1, 0x30($s0)
    ctx->pc = 0x1ea534u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ea538: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1ea538u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1ea53c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ea53cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ea540: 0x0  nop
    ctx->pc = 0x1ea540u;
    // NOP
    // 0x1ea544: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1ea544u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1ea548: 0xe6000030  swc1        $f0, 0x30($s0)
    ctx->pc = 0x1ea548u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
label_1ea54c:
    // 0x1ea54c: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1EA54Cu;
    SET_GPR_U32(ctx, 31, 0x1EA554u);
    ctx->pc = 0x1EA550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA54Cu;
    // 0x1ea550: 0x8e040084  lw          $a0, 0x84($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1EA54Cu, 0x1EA554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA554u;
label_1ea554:
    // 0x1ea554: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1ea554u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ea558: 0x27829098  addiu       $v0, $gp, -0x6F68
    ctx->pc = 0x1ea558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1ea55c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ea55cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ea560: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1ea560u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ea564: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x1ea564u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x1ea568: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EA568u;
    {
        const bool branch_taken_0x1ea568 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ea568) {
            ctx->pc = 0x1EA588u;
            goto label_1ea588;
        }
    }
    ctx->pc = 0x1EA570u;
    // 0x1ea570: 0xc6010030  lwc1        $f1, 0x30($s0)
    ctx->pc = 0x1ea570u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ea574: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1ea574u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1ea578: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ea578u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ea57c: 0x0  nop
    ctx->pc = 0x1ea57cu;
    // NOP
    // 0x1ea580: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1ea580u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1ea584: 0xe6000030  swc1        $f0, 0x30($s0)
    ctx->pc = 0x1ea584u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
label_1ea588:
    // 0x1ea588: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1EA588u;
    SET_GPR_U32(ctx, 31, 0x1EA590u);
    ctx->pc = 0x1EA58Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA588u;
    // 0x1ea58c: 0x8e040084  lw          $a0, 0x84($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1EA588u, 0x1EA590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA590u;
label_1ea590:
    // 0x1ea590: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1ea590u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ea594: 0x27829098  addiu       $v0, $gp, -0x6F68
    ctx->pc = 0x1ea594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1ea598: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ea598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ea59c: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1ea59cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ea5a0: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x1ea5a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x1ea5a4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1EA5A4u;
    {
        const bool branch_taken_0x1ea5a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ea5a4) {
            ctx->pc = 0x1EA5B0u;
            goto label_1ea5b0;
        }
    }
    ctx->pc = 0x1EA5ACu;
    // 0x1ea5ac: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x1ea5acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
label_1ea5b0:
    // 0x1ea5b0: 0x8e040080  lw          $a0, 0x80($s0)
    ctx->pc = 0x1ea5b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
    // 0x1ea5b4: 0x8e050034  lw          $a1, 0x34($s0)
    ctx->pc = 0x1ea5b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x1ea5b8: 0xc04a444  jal         func_129110
    ctx->pc = 0x1EA5B8u;
    SET_GPR_U32(ctx, 31, 0x1EA5C0u);
    ctx->pc = 0x1EA5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA5B8u;
    // 0x1ea5bc: 0x26060020  addiu       $a2, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x1EA5B8u, 0x1EA5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA5C0u;
label_1ea5c0:
    // 0x1ea5c0: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x1ea5c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
    // 0x1ea5c4: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1ea5c4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1ea5c8: 0x8e080034  lw          $t0, 0x34($s0)
    ctx->pc = 0x1ea5c8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x1ea5cc: 0x2404ff9c  addiu       $a0, $zero, -0x64
    ctx->pc = 0x1ea5ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
    // 0x1ea5d0: 0x2405ff38  addiu       $a1, $zero, -0xC8
    ctx->pc = 0x1ea5d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967096));
    // 0x1ea5d4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ea5d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea5d8: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1EA5D8u;
    SET_GPR_U32(ctx, 31, 0x1EA5E0u);
    ctx->pc = 0x1EA5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA5D8u;
    // 0x1ea5dc: 0x24e75430  addiu       $a3, $a3, 0x5430 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 21552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1EA5D8u, 0x1EA5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA5E0u;
label_1ea5e0:
    // 0x1ea5e0: 0x8e050034  lw          $a1, 0x34($s0)
    ctx->pc = 0x1ea5e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x1ea5e4: 0xc60c0010  lwc1        $f12, 0x10($s0)
    ctx->pc = 0x1ea5e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1ea5e8: 0x26060020  addiu       $a2, $s0, 0x20
    ctx->pc = 0x1ea5e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x1ea5ec: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1ea5ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1ea5f0: 0xc0516ac  jal         func_145AB0
    ctx->pc = 0x1EA5F0u;
    SET_GPR_U32(ctx, 31, 0x1EA5F8u);
    ctx->pc = 0x1EA5F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA5F0u;
    // 0x1ea5f4: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145AB0u, 0x1EA5F0u, 0x1EA5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA5F8u;
label_1ea5f8:
    // 0x1ea5f8: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x1ea5f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x1ea5fc: 0xafa2008c  sw          $v0, 0x8C($sp)
    ctx->pc = 0x1ea5fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 2));
    // 0x1ea600: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1ea600u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea604: 0xc04604a  jal         func_118128
    ctx->pc = 0x1EA604u;
    SET_GPR_U32(ctx, 31, 0x1EA60Cu);
    ctx->pc = 0x1EA608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA604u;
    // 0x1ea608: 0x27a60070  addiu       $a2, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1EA604u, 0x1EA60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA60Cu;
label_1ea60c:
    // 0x1ea60c: 0x8e040080  lw          $a0, 0x80($s0)
    ctx->pc = 0x1ea60cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
    // 0x1ea610: 0x8e050034  lw          $a1, 0x34($s0)
    ctx->pc = 0x1ea610u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x1ea614: 0xc04a444  jal         func_129110
    ctx->pc = 0x1EA614u;
    SET_GPR_U32(ctx, 31, 0x1EA61Cu);
    ctx->pc = 0x1EA618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA614u;
    // 0x1ea618: 0x26060020  addiu       $a2, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x1EA614u, 0x1EA61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA61Cu;
label_1ea61c:
    // 0x1ea61c: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x1ea61cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
    // 0x1ea620: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1ea620u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ea624: 0x8e050080  lw          $a1, 0x80($s0)
    ctx->pc = 0x1ea624u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
    // 0x1ea628: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1ea628u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1ea62c: 0x8e060034  lw          $a2, 0x34($s0)
    ctx->pc = 0x1ea62cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x1ea630: 0xc04a484  jal         func_129210
    ctx->pc = 0x1EA630u;
    SET_GPR_U32(ctx, 31, 0x1EA638u);
    ctx->pc = 0x1EA634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA630u;
    // 0x1ea634: 0x26070020  addiu       $a3, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129210u, 0x1EA630u, 0x1EA638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA638u;
label_1ea638:
    // 0x1ea638: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x1ea638u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x1ea63c: 0xafa2008c  sw          $v0, 0x8C($sp)
    ctx->pc = 0x1ea63cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 2));
    // 0x1ea640: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1ea640u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea644: 0xc04604a  jal         func_118128
    ctx->pc = 0x1EA644u;
    SET_GPR_U32(ctx, 31, 0x1EA64Cu);
    ctx->pc = 0x1EA648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA644u;
    // 0x1ea648: 0x27a60070  addiu       $a2, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1EA644u, 0x1EA64Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA64Cu;
label_1ea64c:
    // 0x1ea64c: 0x8e040034  lw          $a0, 0x34($s0)
    ctx->pc = 0x1ea64cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x1ea650: 0x26050020  addiu       $a1, $s0, 0x20
    ctx->pc = 0x1ea650u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x1ea654: 0xc051634  jal         func_1458D0
    ctx->pc = 0x1EA654u;
    SET_GPR_U32(ctx, 31, 0x1EA65Cu);
    ctx->pc = 0x1EA658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA654u;
    // 0x1ea658: 0x27a6008c  addiu       $a2, $sp, 0x8C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1458D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1458D0u, 0x1EA654u, 0x1EA65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA65Cu;
label_1ea65c:
    // 0x1ea65c: 0xc6010030  lwc1        $f1, 0x30($s0)
    ctx->pc = 0x1ea65cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ea660: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x1ea660u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1ea664: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1ea664u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1ea668: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x1EA668u;
    SET_GPR_U32(ctx, 31, 0x1EA670u);
    ctx->pc = 0x1EA66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA668u;
    // 0x1ea66c: 0xe6000024  swc1        $f0, 0x24($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x1EA668u, 0x1EA670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA670u;
label_1ea670:
    // 0x1ea670: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x1ea670u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ea674: 0x26040040  addiu       $a0, $s0, 0x40
    ctx->pc = 0x1ea674u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x1ea678: 0xe7a00068  swc1        $f0, 0x68($sp)
    ctx->pc = 0x1ea678u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x1ea67c: 0x86060000  lh          $a2, 0x0($s0)
    ctx->pc = 0x1ea67cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ea680: 0x86070004  lh          $a3, 0x4($s0)
    ctx->pc = 0x1ea680u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1ea684: 0xc045df8  jal         func_1177E0
    ctx->pc = 0x1EA684u;
    SET_GPR_U32(ctx, 31, 0x1EA68Cu);
    ctx->pc = 0x1EA688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA684u;
    // 0x1ea688: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1177E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1177E0u, 0x1EA684u, 0x1EA68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA68Cu;
label_1ea68c:
    // 0x1ea68c: 0xc6010020  lwc1        $f1, 0x20($s0)
    ctx->pc = 0x1ea68cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ea690: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x1ea690u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x1ea694: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ea694u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ea698: 0x26040040  addiu       $a0, $s0, 0x40
    ctx->pc = 0x1ea698u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x1ea69c: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x1ea69cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1ea6a0: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x1ea6a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea6a4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1ea6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1ea6a8: 0xe6010070  swc1        $f1, 0x70($s0)
    ctx->pc = 0x1ea6a8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 112), bits); }
    // 0x1ea6ac: 0xc6010024  lwc1        $f1, 0x24($s0)
    ctx->pc = 0x1ea6acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ea6b0: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1ea6b0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1ea6b4: 0xe6000074  swc1        $f0, 0x74($s0)
    ctx->pc = 0x1ea6b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 116), bits); }
    // 0x1ea6b8: 0xc6000028  lwc1        $f0, 0x28($s0)
    ctx->pc = 0x1ea6b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ea6bc: 0xe6000078  swc1        $f0, 0x78($s0)
    ctx->pc = 0x1ea6bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 120), bits); }
    // 0x1ea6c0: 0xc046094  jal         func_118250
    ctx->pc = 0x1EA6C0u;
    SET_GPR_U32(ctx, 31, 0x1EA6C8u);
    ctx->pc = 0x1EA6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA6C0u;
    // 0x1ea6c4: 0xae02007c  sw          $v0, 0x7C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 124), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x1EA6C0u, 0x1EA6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA6C8u;
label_1ea6c8:
    // 0x1ea6c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ea6c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea6cc: 0xc07a9f0  jal         func_1EA7C0
    ctx->pc = 0x1EA6CCu;
    SET_GPR_U32(ctx, 31, 0x1EA6D4u);
    ctx->pc = 0x1EA6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA6CCu;
    // 0x1ea6d0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA7C0u, 0x1EA6CCu, 0x1EA6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA6D4u;
label_1ea6d4:
    // 0x1ea6d4: 0x8e0201e0  lw          $v0, 0x1E0($s0)
    ctx->pc = 0x1ea6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 480)));
    // 0x1ea6d8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EA6D8u;
    {
        const bool branch_taken_0x1ea6d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EA6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA6D8u;
        // 0x1ea6dc: 0x26050040  addiu       $a1, $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea6d8) {
            ctx->pc = 0x1EA6E8u;
            goto label_1ea6e8;
        }
    }
    ctx->pc = 0x1EA6E0u;
    // 0x1ea6e0: 0xc046950  jal         func_11A540
    ctx->pc = 0x1EA6E0u;
    SET_GPR_U32(ctx, 31, 0x1EA6E8u);
    ctx->pc = 0x1EA6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA6E0u;
    // 0x1ea6e4: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A540u, 0x1EA6E0u, 0x1EA6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA6E8u;
label_1ea6e8:
    // 0x1ea6e8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1ea6e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ea6ec: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ea6ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea6f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ea6f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ea6f4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ea6f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ea6f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1EA6F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EA6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA6F8u;
        // 0x1ea6fc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EA6F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EA700u;
}
