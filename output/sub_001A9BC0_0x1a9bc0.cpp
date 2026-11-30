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

// Function: sub_001A9BC0
// Address: 0x1a9bc0 - 0x1aa530
void sub_001A9BC0_0x1a9bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A9BC0_0x1a9bc0");
#endif

    switch (ctx->pc) {
        case 0x1a9c14u: goto label_1a9c14;
        case 0x1a9c38u: goto label_1a9c38;
        case 0x1a9c5cu: goto label_1a9c5c;
        case 0x1a9c64u: goto label_1a9c64;
        case 0x1a9c98u: goto label_1a9c98;
        case 0x1a9cbcu: goto label_1a9cbc;
        case 0x1a9ce0u: goto label_1a9ce0;
        case 0x1a9cf4u: goto label_1a9cf4;
        case 0x1a9d34u: goto label_1a9d34;
        case 0x1a9d64u: goto label_1a9d64;
        case 0x1a9d94u: goto label_1a9d94;
        case 0x1a9dd0u: goto label_1a9dd0;
        case 0x1a9e18u: goto label_1a9e18;
        case 0x1a9e20u: goto label_1a9e20;
        case 0x1a9e44u: goto label_1a9e44;
        case 0x1a9e58u: goto label_1a9e58;
        case 0x1a9e88u: goto label_1a9e88;
        case 0x1a9e9cu: goto label_1a9e9c;
        case 0x1a9eccu: goto label_1a9ecc;
        case 0x1a9ee0u: goto label_1a9ee0;
        case 0x1a9f10u: goto label_1a9f10;
        case 0x1a9f24u: goto label_1a9f24;
        case 0x1a9f54u: goto label_1a9f54;
        case 0x1a9f68u: goto label_1a9f68;
        case 0x1a9f98u: goto label_1a9f98;
        case 0x1a9facu: goto label_1a9fac;
        case 0x1a9fd8u: goto label_1a9fd8;
        case 0x1a9fe0u: goto label_1a9fe0;
        case 0x1a9ff4u: goto label_1a9ff4;
        case 0x1aa028u: goto label_1aa028;
        case 0x1aa03cu: goto label_1aa03c;
        case 0x1aa070u: goto label_1aa070;
        case 0x1aa084u: goto label_1aa084;
        case 0x1aa0b8u: goto label_1aa0b8;
        case 0x1aa0ccu: goto label_1aa0cc;
        case 0x1aa100u: goto label_1aa100;
        case 0x1aa114u: goto label_1aa114;
        case 0x1aa148u: goto label_1aa148;
        case 0x1aa15cu: goto label_1aa15c;
        case 0x1aa18cu: goto label_1aa18c;
        case 0x1aa194u: goto label_1aa194;
        case 0x1aa1b8u: goto label_1aa1b8;
        case 0x1aa1f4u: goto label_1aa1f4;
        case 0x1aa230u: goto label_1aa230;
        case 0x1aa260u: goto label_1aa260;
        case 0x1aa280u: goto label_1aa280;
        case 0x1aa298u: goto label_1aa298;
        case 0x1aa2acu: goto label_1aa2ac;
        case 0x1aa2bcu: goto label_1aa2bc;
        case 0x1aa2d8u: goto label_1aa2d8;
        case 0x1aa2ecu: goto label_1aa2ec;
        case 0x1aa2fcu: goto label_1aa2fc;
        case 0x1aa310u: goto label_1aa310;
        case 0x1aa32cu: goto label_1aa32c;
        case 0x1aa368u: goto label_1aa368;
        case 0x1aa374u: goto label_1aa374;
        case 0x1aa384u: goto label_1aa384;
        case 0x1aa3acu: goto label_1aa3ac;
        case 0x1aa3b8u: goto label_1aa3b8;
        case 0x1aa3c0u: goto label_1aa3c0;
        case 0x1aa3ccu: goto label_1aa3cc;
        case 0x1aa3d4u: goto label_1aa3d4;
        case 0x1aa3e0u: goto label_1aa3e0;
        case 0x1aa3e8u: goto label_1aa3e8;
        case 0x1aa3f4u: goto label_1aa3f4;
        case 0x1aa3fcu: goto label_1aa3fc;
        case 0x1aa408u: goto label_1aa408;
        case 0x1aa410u: goto label_1aa410;
        case 0x1aa41cu: goto label_1aa41c;
        case 0x1aa424u: goto label_1aa424;
        case 0x1aa430u: goto label_1aa430;
        case 0x1aa438u: goto label_1aa438;
        case 0x1aa444u: goto label_1aa444;
        case 0x1aa44cu: goto label_1aa44c;
        case 0x1aa458u: goto label_1aa458;
        case 0x1aa460u: goto label_1aa460;
        case 0x1aa46cu: goto label_1aa46c;
        case 0x1aa474u: goto label_1aa474;
        case 0x1aa480u: goto label_1aa480;
        case 0x1aa488u: goto label_1aa488;
        case 0x1aa494u: goto label_1aa494;
        case 0x1aa49cu: goto label_1aa49c;
        case 0x1aa4a8u: goto label_1aa4a8;
        case 0x1aa4b0u: goto label_1aa4b0;
        case 0x1aa4bcu: goto label_1aa4bc;
        case 0x1aa4c4u: goto label_1aa4c4;
        case 0x1aa4d0u: goto label_1aa4d0;
        case 0x1aa4d8u: goto label_1aa4d8;
        case 0x1aa4e4u: goto label_1aa4e4;
        case 0x1aa504u: goto label_1aa504;
        default: break;
    }

    ctx->pc = 0x1a9bc0u;

    // 0x1a9bc0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1a9bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1a9bc4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1a9bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a9bc8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1a9bc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1a9bcc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a9bccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a9bd0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a9bd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a9bd4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1a9bd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9bd8: 0x8ca31340  lw          $v1, 0x1340($a1)
    ctx->pc = 0x1a9bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4928)));
    // 0x1a9bdc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1a9bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1a9be0: 0xaca31340  sw          $v1, 0x1340($a1)
    ctx->pc = 0x1a9be0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4928), GPR_U32(ctx, 3));
    // 0x1a9be4: 0x8ca3130c  lw          $v1, 0x130C($a1)
    ctx->pc = 0x1a9be4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4876)));
    // 0x1a9be8: 0x1462001c  bne         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1A9BE8u;
    {
        const bool branch_taken_0x1a9be8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A9BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9BE8u;
        // 0x1a9bec: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9be8) {
            ctx->pc = 0x1A9C5Cu;
            goto label_1a9c5c;
        }
    }
    ctx->pc = 0x1A9BF0u;
    // 0x1a9bf0: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x1a9bf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a9bf4: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1a9bf4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1a9bf8: 0x2404ff00  addiu       $a0, $zero, -0x100
    ctx->pc = 0x1a9bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x1a9bfc: 0x2405ffe0  addiu       $a1, $zero, -0x20
    ctx->pc = 0x1a9bfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967264));
    // 0x1a9c00: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a9c00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9c04: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1a9c04u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1a9c08: 0x44080000  mfc1        $t0, $f0
    ctx->pc = 0x1a9c08u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x1a9c0c: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1A9C0Cu;
    SET_GPR_U32(ctx, 31, 0x1A9C14u);
    ctx->pc = 0x1A9C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9C0Cu;
    // 0x1a9c10: 0x24e74318  addiu       $a3, $a3, 0x4318 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 17176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1A9C0Cu, 0x1A9C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9C14u;
label_1a9c14:
    // 0x1a9c14: 0xc6000024  lwc1        $f0, 0x24($s0)
    ctx->pc = 0x1a9c14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a9c18: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1a9c18u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1a9c1c: 0x2404ff00  addiu       $a0, $zero, -0x100
    ctx->pc = 0x1a9c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x1a9c20: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1a9c20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9c24: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a9c24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9c28: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1a9c28u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1a9c2c: 0x44080000  mfc1        $t0, $f0
    ctx->pc = 0x1a9c2cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x1a9c30: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1A9C30u;
    SET_GPR_U32(ctx, 31, 0x1A9C38u);
    ctx->pc = 0x1A9C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9C30u;
    // 0x1a9c34: 0x24e74320  addiu       $a3, $a3, 0x4320 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 17184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1A9C30u, 0x1A9C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9C38u;
label_1a9c38:
    // 0x1a9c38: 0xc6000028  lwc1        $f0, 0x28($s0)
    ctx->pc = 0x1a9c38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a9c3c: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1a9c3cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1a9c40: 0x2404ff00  addiu       $a0, $zero, -0x100
    ctx->pc = 0x1a9c40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x1a9c44: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1a9c44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1a9c48: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a9c48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9c4c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1a9c4cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1a9c50: 0x44080000  mfc1        $t0, $f0
    ctx->pc = 0x1a9c50u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x1a9c54: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1A9C54u;
    SET_GPR_U32(ctx, 31, 0x1A9C5Cu);
    ctx->pc = 0x1A9C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9C54u;
    // 0x1a9c58: 0x24e74328  addiu       $a3, $a3, 0x4328 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 17192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1A9C54u, 0x1A9C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9C5Cu;
label_1a9c5c:
    // 0x1a9c5c: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1A9C5Cu;
    SET_GPR_U32(ctx, 31, 0x1A9C64u);
    ctx->pc = 0x1A9C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9C5Cu;
    // 0x1a9c60: 0x8e041304  lw          $a0, 0x1304($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1A9C5Cu, 0x1A9C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9C64u;
label_1a9c64:
    // 0x1a9c64: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1a9c64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a9c68: 0x27829090  addiu       $v0, $gp, -0x6F70
    ctx->pc = 0x1a9c68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938768));
    // 0x1a9c6c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a9c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a9c70: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1a9c70u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a9c74: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1a9c74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1a9c78: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A9C78u;
    {
        const bool branch_taken_0x1a9c78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9c78) {
            ctx->pc = 0x1A9C90u;
            goto label_1a9c90;
        }
    }
    ctx->pc = 0x1A9C80u;
    // 0x1a9c80: 0x8e021308  lw          $v0, 0x1308($s0)
    ctx->pc = 0x1a9c80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4872)));
    // 0x1a9c84: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a9c84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a9c88: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1a9c88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1a9c8c: 0xae021308  sw          $v0, 0x1308($s0)
    ctx->pc = 0x1a9c8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4872), GPR_U32(ctx, 2));
label_1a9c90:
    // 0x1a9c90: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1A9C90u;
    SET_GPR_U32(ctx, 31, 0x1A9C98u);
    ctx->pc = 0x1A9C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9C90u;
    // 0x1a9c94: 0x8e041304  lw          $a0, 0x1304($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1A9C90u, 0x1A9C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9C98u;
label_1a9c98:
    // 0x1a9c98: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1a9c98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a9c9c: 0x27829098  addiu       $v0, $gp, -0x6F68
    ctx->pc = 0x1a9c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1a9ca0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a9ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a9ca4: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1a9ca4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a9ca8: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x1a9ca8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x1a9cac: 0x14400137  bnez        $v0, . + 4 + (0x137 << 2)
    ctx->pc = 0x1A9CACu;
    {
        const bool branch_taken_0x1a9cac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a9cac) {
            ctx->pc = 0x1AA18Cu;
            goto label_1aa18c;
        }
    }
    ctx->pc = 0x1A9CB4u;
    // 0x1a9cb4: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1A9CB4u;
    SET_GPR_U32(ctx, 31, 0x1A9CBCu);
    ctx->pc = 0x1A9CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9CB4u;
    // 0x1a9cb8: 0x8e041304  lw          $a0, 0x1304($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1A9CB4u, 0x1A9CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9CBCu;
label_1a9cbc:
    // 0x1a9cbc: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1a9cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a9cc0: 0x27829098  addiu       $v0, $gp, -0x6F68
    ctx->pc = 0x1a9cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1a9cc4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a9cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a9cc8: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1a9cc8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a9ccc: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x1a9cccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x1a9cd0: 0x1440012e  bnez        $v0, . + 4 + (0x12E << 2)
    ctx->pc = 0x1A9CD0u;
    {
        const bool branch_taken_0x1a9cd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a9cd0) {
            ctx->pc = 0x1AA18Cu;
            goto label_1aa18c;
        }
    }
    ctx->pc = 0x1A9CD8u;
    // 0x1a9cd8: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1A9CD8u;
    SET_GPR_U32(ctx, 31, 0x1A9CE0u);
    ctx->pc = 0x1A9CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9CD8u;
    // 0x1a9cdc: 0x8e041304  lw          $a0, 0x1304($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1A9CD8u, 0x1A9CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9CE0u;
label_1a9ce0:
    // 0x1a9ce0: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1a9ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a9ce4: 0x27829080  addiu       $v0, $gp, -0x6F80
    ctx->pc = 0x1a9ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938752));
    // 0x1a9ce8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a9ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a9cec: 0xc06a284  jal         func_1A8A10
    ctx->pc = 0x1A9CECu;
    SET_GPR_U32(ctx, 31, 0x1A9CF4u);
    ctx->pc = 0x1A9CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9CECu;
    // 0x1a9cf0: 0x84440000  lh          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8A10u, 0x1A9CECu, 0x1A9CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9CF4u;
label_1a9cf4:
    // 0x1a9cf4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1a9cf4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a9cf8: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x1a9cf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a9cfc: 0x468008a0  cvt.s.w     $f2, $f1
    ctx->pc = 0x1a9cfcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1a9d00: 0x3c023e4c  lui         $v0, 0x3E4C
    ctx->pc = 0x1a9d00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
    // 0x1a9d04: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1a9d04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1a9d08: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1a9d08u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a9d0c: 0x0  nop
    ctx->pc = 0x1a9d0cu;
    // NOP
    // 0x1a9d10: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a9d10u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a9d14: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x1a9d14u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1a9d18: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1a9d18u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1a9d1c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1a9d1cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1a9d20: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1a9d20u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1a9d24: 0x0  nop
    ctx->pc = 0x1a9d24u;
    // NOP
    // 0x1a9d28: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1a9d28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x1a9d2c: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1A9D2Cu;
    SET_GPR_U32(ctx, 31, 0x1A9D34u);
    ctx->pc = 0x1A9D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9D2Cu;
    // 0x1a9d30: 0x8e041304  lw          $a0, 0x1304($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1A9D2Cu, 0x1A9D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9D34u;
label_1a9d34:
    // 0x1a9d34: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1a9d34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a9d38: 0x27829098  addiu       $v0, $gp, -0x6F68
    ctx->pc = 0x1a9d38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1a9d3c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a9d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a9d40: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1a9d40u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a9d44: 0x30421000  andi        $v0, $v0, 0x1000
    ctx->pc = 0x1a9d44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4096);
    // 0x1a9d48: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A9D48u;
    {
        const bool branch_taken_0x1a9d48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9d48) {
            ctx->pc = 0x1A9D5Cu;
            goto label_1a9d5c;
        }
    }
    ctx->pc = 0x1A9D50u;
    // 0x1a9d50: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1a9d50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a9d54: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1a9d54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1a9d58: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1a9d58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_1a9d5c:
    // 0x1a9d5c: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1A9D5Cu;
    SET_GPR_U32(ctx, 31, 0x1A9D64u);
    ctx->pc = 0x1A9D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9D5Cu;
    // 0x1a9d60: 0x8e041304  lw          $a0, 0x1304($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1A9D5Cu, 0x1A9D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9D64u;
label_1a9d64:
    // 0x1a9d64: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1a9d64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a9d68: 0x27829098  addiu       $v0, $gp, -0x6F68
    ctx->pc = 0x1a9d68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1a9d6c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a9d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a9d70: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1a9d70u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a9d74: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x1a9d74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x1a9d78: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A9D78u;
    {
        const bool branch_taken_0x1a9d78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9d78) {
            ctx->pc = 0x1A9D8Cu;
            goto label_1a9d8c;
        }
    }
    ctx->pc = 0x1A9D80u;
    // 0x1a9d80: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1a9d80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a9d84: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x1a9d84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x1a9d88: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1a9d88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_1a9d8c:
    // 0x1a9d8c: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1A9D8Cu;
    SET_GPR_U32(ctx, 31, 0x1A9D94u);
    ctx->pc = 0x1A9D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9D8Cu;
    // 0x1a9d90: 0x8e041304  lw          $a0, 0x1304($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1A9D8Cu, 0x1A9D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9D94u;
label_1a9d94:
    // 0x1a9d94: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1a9d94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a9d98: 0x27829098  addiu       $v0, $gp, -0x6F68
    ctx->pc = 0x1a9d98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1a9d9c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a9d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a9da0: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1a9da0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a9da4: 0x30422000  andi        $v0, $v0, 0x2000
    ctx->pc = 0x1a9da4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8192);
    // 0x1a9da8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A9DA8u;
    {
        const bool branch_taken_0x1a9da8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9da8) {
            ctx->pc = 0x1A9DC8u;
            goto label_1a9dc8;
        }
    }
    ctx->pc = 0x1A9DB0u;
    // 0x1a9db0: 0xc601000c  lwc1        $f1, 0xC($s0)
    ctx->pc = 0x1a9db0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a9db4: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x1a9db4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x1a9db8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a9db8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a9dbc: 0x0  nop
    ctx->pc = 0x1a9dbcu;
    // NOP
    // 0x1a9dc0: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1a9dc0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1a9dc4: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x1a9dc4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
label_1a9dc8:
    // 0x1a9dc8: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1A9DC8u;
    SET_GPR_U32(ctx, 31, 0x1A9DD0u);
    ctx->pc = 0x1A9DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9DC8u;
    // 0x1a9dcc: 0x8e041304  lw          $a0, 0x1304($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1A9DC8u, 0x1A9DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9DD0u;
label_1a9dd0:
    // 0x1a9dd0: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1a9dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a9dd4: 0x27829098  addiu       $v0, $gp, -0x6F68
    ctx->pc = 0x1a9dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1a9dd8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a9dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a9ddc: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1a9ddcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a9de0: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x1a9de0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x1a9de4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A9DE4u;
    {
        const bool branch_taken_0x1a9de4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9de4) {
            ctx->pc = 0x1A9E04u;
            goto label_1a9e04;
        }
    }
    ctx->pc = 0x1A9DECu;
    // 0x1a9dec: 0xc601000c  lwc1        $f1, 0xC($s0)
    ctx->pc = 0x1a9decu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a9df0: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x1a9df0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x1a9df4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a9df4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a9df8: 0x0  nop
    ctx->pc = 0x1a9df8u;
    // NOP
    // 0x1a9dfc: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1a9dfcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1a9e00: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x1a9e00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
label_1a9e04:
    // 0x1a9e04: 0x86070004  lh          $a3, 0x4($s0)
    ctx->pc = 0x1a9e04u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1a9e08: 0x260412c0  addiu       $a0, $s0, 0x12C0
    ctx->pc = 0x1a9e08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4800));
    // 0x1a9e0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1a9e0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9e10: 0xc045df8  jal         func_1177E0
    ctx->pc = 0x1A9E10u;
    SET_GPR_U32(ctx, 31, 0x1A9E18u);
    ctx->pc = 0x1A9E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9E10u;
    // 0x1a9e14: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1177E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1177E0u, 0x1A9E10u, 0x1A9E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9E18u;
label_1a9e18:
    // 0x1a9e18: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1A9E18u;
    SET_GPR_U32(ctx, 31, 0x1A9E20u);
    ctx->pc = 0x1A9E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9E18u;
    // 0x1a9e1c: 0x8e041304  lw          $a0, 0x1304($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1A9E18u, 0x1A9E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9E20u;
label_1a9e20:
    // 0x1a9e20: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1a9e20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a9e24: 0x27829098  addiu       $v0, $gp, -0x6F68
    ctx->pc = 0x1a9e24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1a9e28: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a9e28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a9e2c: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1a9e2cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a9e30: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x1a9e30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x1a9e34: 0x14400068  bnez        $v0, . + 4 + (0x68 << 2)
    ctx->pc = 0x1A9E34u;
    {
        const bool branch_taken_0x1a9e34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a9e34) {
            ctx->pc = 0x1A9FD8u;
            goto label_1a9fd8;
        }
    }
    ctx->pc = 0x1A9E3Cu;
    // 0x1a9e3c: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1A9E3Cu;
    SET_GPR_U32(ctx, 31, 0x1A9E44u);
    ctx->pc = 0x1A9E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9E3Cu;
    // 0x1a9e40: 0x8e041304  lw          $a0, 0x1304($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1A9E3Cu, 0x1A9E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9E44u;
label_1a9e44:
    // 0x1a9e44: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1a9e44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a9e48: 0x27829068  addiu       $v0, $gp, -0x6F98
    ctx->pc = 0x1a9e48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938728));
    // 0x1a9e4c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a9e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a9e50: 0xc06a284  jal         func_1A8A10
    ctx->pc = 0x1A9E50u;
    SET_GPR_U32(ctx, 31, 0x1A9E58u);
    ctx->pc = 0x1A9E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9E50u;
    // 0x1a9e54: 0x84440000  lh          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8A10u, 0x1A9E50u, 0x1A9E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9E58u;
label_1a9e58:
    // 0x1a9e58: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1a9e58u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a9e5c: 0xc60112e0  lwc1        $f1, 0x12E0($s0)
    ctx->pc = 0x1a9e5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4832)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a9e60: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1a9e60u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1a9e64: 0x3c023d80  lui         $v0, 0x3D80
    ctx->pc = 0x1a9e64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15744 << 16));
    // 0x1a9e68: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x1a9e68u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1a9e6c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1a9e6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a9e70: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x1a9e70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a9e74: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x1a9e74u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x1a9e78: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1a9e78u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1a9e7c: 0xe6000020  swc1        $f0, 0x20($s0)
    ctx->pc = 0x1a9e7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    // 0x1a9e80: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1A9E80u;
    SET_GPR_U32(ctx, 31, 0x1A9E88u);
    ctx->pc = 0x1A9E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9E80u;
    // 0x1a9e84: 0x8e041304  lw          $a0, 0x1304($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1A9E80u, 0x1A9E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9E88u;
label_1a9e88:
    // 0x1a9e88: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1a9e88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a9e8c: 0x27829068  addiu       $v0, $gp, -0x6F98
    ctx->pc = 0x1a9e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938728));
    // 0x1a9e90: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a9e90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a9e94: 0xc06a284  jal         func_1A8A10
    ctx->pc = 0x1A9E94u;
    SET_GPR_U32(ctx, 31, 0x1A9E9Cu);
    ctx->pc = 0x1A9E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9E94u;
    // 0x1a9e98: 0x84440000  lh          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8A10u, 0x1A9E94u, 0x1A9E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9E9Cu;
label_1a9e9c:
    // 0x1a9e9c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1a9e9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a9ea0: 0xc60112e4  lwc1        $f1, 0x12E4($s0)
    ctx->pc = 0x1a9ea0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4836)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a9ea4: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1a9ea4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1a9ea8: 0x3c023d80  lui         $v0, 0x3D80
    ctx->pc = 0x1a9ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15744 << 16));
    // 0x1a9eac: 0x46020882  mul.s       $f2, $f1, $f2
    ctx->pc = 0x1a9eacu;
    ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1a9eb0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1a9eb0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a9eb4: 0xc6000024  lwc1        $f0, 0x24($s0)
    ctx->pc = 0x1a9eb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a9eb8: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x1a9eb8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1a9ebc: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1a9ebcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1a9ec0: 0xe6000024  swc1        $f0, 0x24($s0)
    ctx->pc = 0x1a9ec0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    // 0x1a9ec4: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1A9EC4u;
    SET_GPR_U32(ctx, 31, 0x1A9ECCu);
    ctx->pc = 0x1A9EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9EC4u;
    // 0x1a9ec8: 0x8e041304  lw          $a0, 0x1304($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1A9EC4u, 0x1A9ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9ECCu;
label_1a9ecc:
    // 0x1a9ecc: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1a9eccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a9ed0: 0x27829068  addiu       $v0, $gp, -0x6F98
    ctx->pc = 0x1a9ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938728));
    // 0x1a9ed4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a9ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a9ed8: 0xc06a284  jal         func_1A8A10
    ctx->pc = 0x1A9ED8u;
    SET_GPR_U32(ctx, 31, 0x1A9EE0u);
    ctx->pc = 0x1A9EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9ED8u;
    // 0x1a9edc: 0x84440000  lh          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8A10u, 0x1A9ED8u, 0x1A9EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9EE0u;
label_1a9ee0:
    // 0x1a9ee0: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1a9ee0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a9ee4: 0xc60112e8  lwc1        $f1, 0x12E8($s0)
    ctx->pc = 0x1a9ee4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4840)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a9ee8: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1a9ee8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1a9eec: 0x3c023d80  lui         $v0, 0x3D80
    ctx->pc = 0x1a9eecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15744 << 16));
    // 0x1a9ef0: 0x46020882  mul.s       $f2, $f1, $f2
    ctx->pc = 0x1a9ef0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1a9ef4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1a9ef4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a9ef8: 0xc6000028  lwc1        $f0, 0x28($s0)
    ctx->pc = 0x1a9ef8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a9efc: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x1a9efcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1a9f00: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1a9f00u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1a9f04: 0xe6000028  swc1        $f0, 0x28($s0)
    ctx->pc = 0x1a9f04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x1a9f08: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1A9F08u;
    SET_GPR_U32(ctx, 31, 0x1A9F10u);
    ctx->pc = 0x1A9F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9F08u;
    // 0x1a9f0c: 0x8e041304  lw          $a0, 0x1304($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1A9F08u, 0x1A9F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9F10u;
label_1a9f10:
    // 0x1a9f10: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1a9f10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a9f14: 0x27829070  addiu       $v0, $gp, -0x6F90
    ctx->pc = 0x1a9f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938736));
    // 0x1a9f18: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a9f18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a9f1c: 0xc06a284  jal         func_1A8A10
    ctx->pc = 0x1A9F1Cu;
    SET_GPR_U32(ctx, 31, 0x1A9F24u);
    ctx->pc = 0x1A9F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9F1Cu;
    // 0x1a9f20: 0x84440000  lh          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8A10u, 0x1A9F1Cu, 0x1A9F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9F24u;
label_1a9f24:
    // 0x1a9f24: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1a9f24u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a9f28: 0xc60112c0  lwc1        $f1, 0x12C0($s0)
    ctx->pc = 0x1a9f28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4800)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a9f2c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1a9f2cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1a9f30: 0x3c023d80  lui         $v0, 0x3D80
    ctx->pc = 0x1a9f30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15744 << 16));
    // 0x1a9f34: 0x46020882  mul.s       $f2, $f1, $f2
    ctx->pc = 0x1a9f34u;
    ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1a9f38: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1a9f38u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a9f3c: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x1a9f3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a9f40: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x1a9f40u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1a9f44: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1a9f44u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1a9f48: 0xe6000020  swc1        $f0, 0x20($s0)
    ctx->pc = 0x1a9f48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    // 0x1a9f4c: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1A9F4Cu;
    SET_GPR_U32(ctx, 31, 0x1A9F54u);
    ctx->pc = 0x1A9F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9F4Cu;
    // 0x1a9f50: 0x8e041304  lw          $a0, 0x1304($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1A9F4Cu, 0x1A9F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9F54u;
label_1a9f54:
    // 0x1a9f54: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1a9f54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a9f58: 0x27829070  addiu       $v0, $gp, -0x6F90
    ctx->pc = 0x1a9f58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938736));
    // 0x1a9f5c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a9f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a9f60: 0xc06a284  jal         func_1A8A10
    ctx->pc = 0x1A9F60u;
    SET_GPR_U32(ctx, 31, 0x1A9F68u);
    ctx->pc = 0x1A9F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9F60u;
    // 0x1a9f64: 0x84440000  lh          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8A10u, 0x1A9F60u, 0x1A9F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9F68u;
label_1a9f68:
    // 0x1a9f68: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1a9f68u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a9f6c: 0xc60112c4  lwc1        $f1, 0x12C4($s0)
    ctx->pc = 0x1a9f6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4804)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a9f70: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1a9f70u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1a9f74: 0x3c023d80  lui         $v0, 0x3D80
    ctx->pc = 0x1a9f74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15744 << 16));
    // 0x1a9f78: 0x46020882  mul.s       $f2, $f1, $f2
    ctx->pc = 0x1a9f78u;
    ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1a9f7c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1a9f7cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a9f80: 0xc6000024  lwc1        $f0, 0x24($s0)
    ctx->pc = 0x1a9f80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a9f84: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x1a9f84u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1a9f88: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1a9f88u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1a9f8c: 0xe6000024  swc1        $f0, 0x24($s0)
    ctx->pc = 0x1a9f8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    // 0x1a9f90: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1A9F90u;
    SET_GPR_U32(ctx, 31, 0x1A9F98u);
    ctx->pc = 0x1A9F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9F90u;
    // 0x1a9f94: 0x8e041304  lw          $a0, 0x1304($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1A9F90u, 0x1A9F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9F98u;
label_1a9f98:
    // 0x1a9f98: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1a9f98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a9f9c: 0x27829070  addiu       $v0, $gp, -0x6F90
    ctx->pc = 0x1a9f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938736));
    // 0x1a9fa0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a9fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a9fa4: 0xc06a284  jal         func_1A8A10
    ctx->pc = 0x1A9FA4u;
    SET_GPR_U32(ctx, 31, 0x1A9FACu);
    ctx->pc = 0x1A9FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9FA4u;
    // 0x1a9fa8: 0x84440000  lh          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8A10u, 0x1A9FA4u, 0x1A9FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9FACu;
label_1a9fac:
    // 0x1a9fac: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1a9facu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a9fb0: 0xc60112c8  lwc1        $f1, 0x12C8($s0)
    ctx->pc = 0x1a9fb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4808)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a9fb4: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1a9fb4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1a9fb8: 0x3c023d80  lui         $v0, 0x3D80
    ctx->pc = 0x1a9fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15744 << 16));
    // 0x1a9fbc: 0x46020882  mul.s       $f2, $f1, $f2
    ctx->pc = 0x1a9fbcu;
    ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1a9fc0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1a9fc0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a9fc4: 0xc6000028  lwc1        $f0, 0x28($s0)
    ctx->pc = 0x1a9fc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a9fc8: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x1a9fc8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1a9fcc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1a9fccu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1a9fd0: 0x1000009f  b           . + 4 + (0x9F << 2)
    ctx->pc = 0x1A9FD0u;
    {
        const bool branch_taken_0x1a9fd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9FD0u;
        // 0x1a9fd4: 0xe6000028  swc1        $f0, 0x28($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9fd0) {
            ctx->pc = 0x1AA250u;
            goto label_1aa250;
        }
    }
    ctx->pc = 0x1A9FD8u;
label_1a9fd8:
    // 0x1a9fd8: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1A9FD8u;
    SET_GPR_U32(ctx, 31, 0x1A9FE0u);
    ctx->pc = 0x1A9FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9FD8u;
    // 0x1a9fdc: 0x8e041304  lw          $a0, 0x1304($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1A9FD8u, 0x1A9FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9FE0u;
label_1a9fe0:
    // 0x1a9fe0: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1a9fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a9fe4: 0x27829068  addiu       $v0, $gp, -0x6F98
    ctx->pc = 0x1a9fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938728));
    // 0x1a9fe8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a9fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a9fec: 0xc06a284  jal         func_1A8A10
    ctx->pc = 0x1A9FECu;
    SET_GPR_U32(ctx, 31, 0x1A9FF4u);
    ctx->pc = 0x1A9FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9FECu;
    // 0x1a9ff0: 0x84440000  lh          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8A10u, 0x1A9FECu, 0x1A9FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9FF4u;
label_1a9ff4:
    // 0x1a9ff4: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1a9ff4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a9ff8: 0xc60112e0  lwc1        $f1, 0x12E0($s0)
    ctx->pc = 0x1a9ff8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4832)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a9ffc: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1a9ffcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1aa000: 0x3c023c4c  lui         $v0, 0x3C4C
    ctx->pc = 0x1aa000u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15436 << 16));
    // 0x1aa004: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1aa004u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1aa008: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x1aa008u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1aa00c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1aa00cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1aa010: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x1aa010u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1aa014: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x1aa014u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x1aa018: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1aa018u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1aa01c: 0xe6000020  swc1        $f0, 0x20($s0)
    ctx->pc = 0x1aa01cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    // 0x1aa020: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1AA020u;
    SET_GPR_U32(ctx, 31, 0x1AA028u);
    ctx->pc = 0x1AA024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA020u;
    // 0x1aa024: 0x8e041304  lw          $a0, 0x1304($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1AA020u, 0x1AA028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA028u;
label_1aa028:
    // 0x1aa028: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1aa028u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1aa02c: 0x27829068  addiu       $v0, $gp, -0x6F98
    ctx->pc = 0x1aa02cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938728));
    // 0x1aa030: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1aa030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1aa034: 0xc06a284  jal         func_1A8A10
    ctx->pc = 0x1AA034u;
    SET_GPR_U32(ctx, 31, 0x1AA03Cu);
    ctx->pc = 0x1AA038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA034u;
    // 0x1aa038: 0x84440000  lh          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8A10u, 0x1AA034u, 0x1AA03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA03Cu;
label_1aa03c:
    // 0x1aa03c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1aa03cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1aa040: 0xc60112e4  lwc1        $f1, 0x12E4($s0)
    ctx->pc = 0x1aa040u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4836)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1aa044: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1aa044u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1aa048: 0x3c023c4c  lui         $v0, 0x3C4C
    ctx->pc = 0x1aa048u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15436 << 16));
    // 0x1aa04c: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1aa04cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1aa050: 0x46020882  mul.s       $f2, $f1, $f2
    ctx->pc = 0x1aa050u;
    ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1aa054: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1aa054u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1aa058: 0xc6000024  lwc1        $f0, 0x24($s0)
    ctx->pc = 0x1aa058u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1aa05c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x1aa05cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1aa060: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1aa060u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1aa064: 0xe6000024  swc1        $f0, 0x24($s0)
    ctx->pc = 0x1aa064u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    // 0x1aa068: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1AA068u;
    SET_GPR_U32(ctx, 31, 0x1AA070u);
    ctx->pc = 0x1AA06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA068u;
    // 0x1aa06c: 0x8e041304  lw          $a0, 0x1304($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1AA068u, 0x1AA070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA070u;
label_1aa070:
    // 0x1aa070: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1aa070u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1aa074: 0x27829068  addiu       $v0, $gp, -0x6F98
    ctx->pc = 0x1aa074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938728));
    // 0x1aa078: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1aa078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1aa07c: 0xc06a284  jal         func_1A8A10
    ctx->pc = 0x1AA07Cu;
    SET_GPR_U32(ctx, 31, 0x1AA084u);
    ctx->pc = 0x1AA080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA07Cu;
    // 0x1aa080: 0x84440000  lh          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8A10u, 0x1AA07Cu, 0x1AA084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA084u;
label_1aa084:
    // 0x1aa084: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1aa084u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1aa088: 0xc60112e8  lwc1        $f1, 0x12E8($s0)
    ctx->pc = 0x1aa088u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4840)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1aa08c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1aa08cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1aa090: 0x3c023c4c  lui         $v0, 0x3C4C
    ctx->pc = 0x1aa090u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15436 << 16));
    // 0x1aa094: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1aa094u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1aa098: 0x46020882  mul.s       $f2, $f1, $f2
    ctx->pc = 0x1aa098u;
    ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1aa09c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1aa09cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1aa0a0: 0xc6000028  lwc1        $f0, 0x28($s0)
    ctx->pc = 0x1aa0a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1aa0a4: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x1aa0a4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1aa0a8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1aa0a8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1aa0ac: 0xe6000028  swc1        $f0, 0x28($s0)
    ctx->pc = 0x1aa0acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x1aa0b0: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1AA0B0u;
    SET_GPR_U32(ctx, 31, 0x1AA0B8u);
    ctx->pc = 0x1AA0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA0B0u;
    // 0x1aa0b4: 0x8e041304  lw          $a0, 0x1304($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1AA0B0u, 0x1AA0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA0B8u;
label_1aa0b8:
    // 0x1aa0b8: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1aa0b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1aa0bc: 0x27829070  addiu       $v0, $gp, -0x6F90
    ctx->pc = 0x1aa0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938736));
    // 0x1aa0c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1aa0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1aa0c4: 0xc06a284  jal         func_1A8A10
    ctx->pc = 0x1AA0C4u;
    SET_GPR_U32(ctx, 31, 0x1AA0CCu);
    ctx->pc = 0x1AA0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA0C4u;
    // 0x1aa0c8: 0x84440000  lh          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8A10u, 0x1AA0C4u, 0x1AA0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA0CCu;
label_1aa0cc:
    // 0x1aa0cc: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1aa0ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1aa0d0: 0xc60112c0  lwc1        $f1, 0x12C0($s0)
    ctx->pc = 0x1aa0d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4800)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1aa0d4: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1aa0d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1aa0d8: 0x3c023c4c  lui         $v0, 0x3C4C
    ctx->pc = 0x1aa0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15436 << 16));
    // 0x1aa0dc: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1aa0dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1aa0e0: 0x46020882  mul.s       $f2, $f1, $f2
    ctx->pc = 0x1aa0e0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1aa0e4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1aa0e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1aa0e8: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x1aa0e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1aa0ec: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x1aa0ecu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1aa0f0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1aa0f0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1aa0f4: 0xe6000020  swc1        $f0, 0x20($s0)
    ctx->pc = 0x1aa0f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    // 0x1aa0f8: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1AA0F8u;
    SET_GPR_U32(ctx, 31, 0x1AA100u);
    ctx->pc = 0x1AA0FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA0F8u;
    // 0x1aa0fc: 0x8e041304  lw          $a0, 0x1304($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1AA0F8u, 0x1AA100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA100u;
label_1aa100:
    // 0x1aa100: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1aa100u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1aa104: 0x27829070  addiu       $v0, $gp, -0x6F90
    ctx->pc = 0x1aa104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938736));
    // 0x1aa108: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1aa108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1aa10c: 0xc06a284  jal         func_1A8A10
    ctx->pc = 0x1AA10Cu;
    SET_GPR_U32(ctx, 31, 0x1AA114u);
    ctx->pc = 0x1AA110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA10Cu;
    // 0x1aa110: 0x84440000  lh          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8A10u, 0x1AA10Cu, 0x1AA114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA114u;
label_1aa114:
    // 0x1aa114: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1aa114u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1aa118: 0xc60112c4  lwc1        $f1, 0x12C4($s0)
    ctx->pc = 0x1aa118u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4804)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1aa11c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1aa11cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1aa120: 0x3c023c4c  lui         $v0, 0x3C4C
    ctx->pc = 0x1aa120u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15436 << 16));
    // 0x1aa124: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1aa124u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1aa128: 0x46020882  mul.s       $f2, $f1, $f2
    ctx->pc = 0x1aa128u;
    ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1aa12c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1aa12cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1aa130: 0xc6000024  lwc1        $f0, 0x24($s0)
    ctx->pc = 0x1aa130u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1aa134: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x1aa134u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1aa138: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1aa138u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1aa13c: 0xe6000024  swc1        $f0, 0x24($s0)
    ctx->pc = 0x1aa13cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    // 0x1aa140: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1AA140u;
    SET_GPR_U32(ctx, 31, 0x1AA148u);
    ctx->pc = 0x1AA144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA140u;
    // 0x1aa144: 0x8e041304  lw          $a0, 0x1304($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1AA140u, 0x1AA148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA148u;
label_1aa148:
    // 0x1aa148: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1aa148u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1aa14c: 0x27829070  addiu       $v0, $gp, -0x6F90
    ctx->pc = 0x1aa14cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938736));
    // 0x1aa150: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1aa150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1aa154: 0xc06a284  jal         func_1A8A10
    ctx->pc = 0x1AA154u;
    SET_GPR_U32(ctx, 31, 0x1AA15Cu);
    ctx->pc = 0x1AA158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA154u;
    // 0x1aa158: 0x84440000  lh          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8A10u, 0x1AA154u, 0x1AA15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA15Cu;
label_1aa15c:
    // 0x1aa15c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1aa15cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1aa160: 0xc60112c8  lwc1        $f1, 0x12C8($s0)
    ctx->pc = 0x1aa160u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4808)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1aa164: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1aa164u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1aa168: 0x3c023c4c  lui         $v0, 0x3C4C
    ctx->pc = 0x1aa168u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15436 << 16));
    // 0x1aa16c: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1aa16cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1aa170: 0x46020882  mul.s       $f2, $f1, $f2
    ctx->pc = 0x1aa170u;
    ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1aa174: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1aa174u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1aa178: 0xc6000028  lwc1        $f0, 0x28($s0)
    ctx->pc = 0x1aa178u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1aa17c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x1aa17cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1aa180: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1aa180u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1aa184: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x1AA184u;
    {
        const bool branch_taken_0x1aa184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA184u;
        // 0x1aa188: 0xe6000028  swc1        $f0, 0x28($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa184) {
            ctx->pc = 0x1AA250u;
            goto label_1aa250;
        }
    }
    ctx->pc = 0x1AA18Cu;
label_1aa18c:
    // 0x1aa18c: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1AA18Cu;
    SET_GPR_U32(ctx, 31, 0x1AA194u);
    ctx->pc = 0x1AA190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA18Cu;
    // 0x1aa190: 0x8e041304  lw          $a0, 0x1304($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1AA18Cu, 0x1AA194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA194u;
label_1aa194:
    // 0x1aa194: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1aa194u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1aa198: 0x27829098  addiu       $v0, $gp, -0x6F68
    ctx->pc = 0x1aa198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1aa19c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1aa19cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1aa1a0: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1aa1a0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1aa1a4: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x1aa1a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x1aa1a8: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x1AA1A8u;
    {
        const bool branch_taken_0x1aa1a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa1a8) {
            ctx->pc = 0x1AA250u;
            goto label_1aa250;
        }
    }
    ctx->pc = 0x1AA1B0u;
    // 0x1aa1b0: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1AA1B0u;
    SET_GPR_U32(ctx, 31, 0x1AA1B8u);
    ctx->pc = 0x1AA1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA1B0u;
    // 0x1aa1b4: 0x8e041304  lw          $a0, 0x1304($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1AA1B0u, 0x1AA1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA1B8u;
label_1aa1b8:
    // 0x1aa1b8: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1aa1b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1aa1bc: 0x27829098  addiu       $v0, $gp, -0x6F68
    ctx->pc = 0x1aa1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1aa1c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1aa1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1aa1c4: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1aa1c4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1aa1c8: 0x30421000  andi        $v0, $v0, 0x1000
    ctx->pc = 0x1aa1c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4096);
    // 0x1aa1cc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1AA1CCu;
    {
        const bool branch_taken_0x1aa1cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa1cc) {
            ctx->pc = 0x1AA1ECu;
            goto label_1aa1ec;
        }
    }
    ctx->pc = 0x1AA1D4u;
    // 0x1aa1d4: 0xc6010030  lwc1        $f1, 0x30($s0)
    ctx->pc = 0x1aa1d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1aa1d8: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1aa1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1aa1dc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1aa1dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1aa1e0: 0x0  nop
    ctx->pc = 0x1aa1e0u;
    // NOP
    // 0x1aa1e4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1aa1e4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1aa1e8: 0xe6000030  swc1        $f0, 0x30($s0)
    ctx->pc = 0x1aa1e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
label_1aa1ec:
    // 0x1aa1ec: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1AA1ECu;
    SET_GPR_U32(ctx, 31, 0x1AA1F4u);
    ctx->pc = 0x1AA1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA1ECu;
    // 0x1aa1f0: 0x8e041304  lw          $a0, 0x1304($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1AA1ECu, 0x1AA1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA1F4u;
label_1aa1f4:
    // 0x1aa1f4: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1aa1f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1aa1f8: 0x27829098  addiu       $v0, $gp, -0x6F68
    ctx->pc = 0x1aa1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1aa1fc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1aa1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1aa200: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1aa200u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1aa204: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x1aa204u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x1aa208: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1AA208u;
    {
        const bool branch_taken_0x1aa208 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa208) {
            ctx->pc = 0x1AA228u;
            goto label_1aa228;
        }
    }
    ctx->pc = 0x1AA210u;
    // 0x1aa210: 0xc6010030  lwc1        $f1, 0x30($s0)
    ctx->pc = 0x1aa210u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1aa214: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1aa214u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1aa218: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1aa218u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1aa21c: 0x0  nop
    ctx->pc = 0x1aa21cu;
    // NOP
    // 0x1aa220: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1aa220u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1aa224: 0xe6000030  swc1        $f0, 0x30($s0)
    ctx->pc = 0x1aa224u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
label_1aa228:
    // 0x1aa228: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1AA228u;
    SET_GPR_U32(ctx, 31, 0x1AA230u);
    ctx->pc = 0x1AA22Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA228u;
    // 0x1aa22c: 0x8e041304  lw          $a0, 0x1304($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1AA228u, 0x1AA230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA230u;
label_1aa230:
    // 0x1aa230: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1aa230u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1aa234: 0x27829098  addiu       $v0, $gp, -0x6F68
    ctx->pc = 0x1aa234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1aa238: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1aa238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1aa23c: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1aa23cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1aa240: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x1aa240u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x1aa244: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AA244u;
    {
        const bool branch_taken_0x1aa244 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa244) {
            ctx->pc = 0x1AA250u;
            goto label_1aa250;
        }
    }
    ctx->pc = 0x1AA24Cu;
    // 0x1aa24c: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x1aa24cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
label_1aa250:
    // 0x1aa250: 0x8e041300  lw          $a0, 0x1300($s0)
    ctx->pc = 0x1aa250u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4864)));
    // 0x1aa254: 0x8e050060  lw          $a1, 0x60($s0)
    ctx->pc = 0x1aa254u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x1aa258: 0xc04a444  jal         func_129110
    ctx->pc = 0x1AA258u;
    SET_GPR_U32(ctx, 31, 0x1AA260u);
    ctx->pc = 0x1AA25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA258u;
    // 0x1aa25c: 0x26060020  addiu       $a2, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x1AA258u, 0x1AA260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA260u;
label_1aa260:
    // 0x1aa260: 0xae020060  sw          $v0, 0x60($s0)
    ctx->pc = 0x1aa260u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 2));
    // 0x1aa264: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1aa264u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1aa268: 0x8e080060  lw          $t0, 0x60($s0)
    ctx->pc = 0x1aa268u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x1aa26c: 0x2404ff9c  addiu       $a0, $zero, -0x64
    ctx->pc = 0x1aa26cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
    // 0x1aa270: 0x2405ff38  addiu       $a1, $zero, -0xC8
    ctx->pc = 0x1aa270u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967096));
    // 0x1aa274: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1aa274u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa278: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AA278u;
    SET_GPR_U32(ctx, 31, 0x1AA280u);
    ctx->pc = 0x1AA27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA278u;
    // 0x1aa27c: 0x24e74330  addiu       $a3, $a3, 0x4330 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 17200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AA278u, 0x1AA280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA280u;
label_1aa280:
    // 0x1aa280: 0x8e050060  lw          $a1, 0x60($s0)
    ctx->pc = 0x1aa280u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x1aa284: 0xc60c0010  lwc1        $f12, 0x10($s0)
    ctx->pc = 0x1aa284u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1aa288: 0x26060020  addiu       $a2, $s0, 0x20
    ctx->pc = 0x1aa288u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x1aa28c: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1aa28cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1aa290: 0xc0516ac  jal         func_145AB0
    ctx->pc = 0x1AA290u;
    SET_GPR_U32(ctx, 31, 0x1AA298u);
    ctx->pc = 0x1AA294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA290u;
    // 0x1aa294: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145AB0u, 0x1AA290u, 0x1AA298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA298u;
label_1aa298:
    // 0x1aa298: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x1aa298u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x1aa29c: 0xafa2008c  sw          $v0, 0x8C($sp)
    ctx->pc = 0x1aa29cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 2));
    // 0x1aa2a0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1aa2a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa2a4: 0xc04604a  jal         func_118128
    ctx->pc = 0x1AA2A4u;
    SET_GPR_U32(ctx, 31, 0x1AA2ACu);
    ctx->pc = 0x1AA2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA2A4u;
    // 0x1aa2a8: 0x27a60070  addiu       $a2, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1AA2A4u, 0x1AA2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA2ACu;
label_1aa2ac:
    // 0x1aa2ac: 0x8e041300  lw          $a0, 0x1300($s0)
    ctx->pc = 0x1aa2acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4864)));
    // 0x1aa2b0: 0x8e050060  lw          $a1, 0x60($s0)
    ctx->pc = 0x1aa2b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x1aa2b4: 0xc04a444  jal         func_129110
    ctx->pc = 0x1AA2B4u;
    SET_GPR_U32(ctx, 31, 0x1AA2BCu);
    ctx->pc = 0x1AA2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA2B4u;
    // 0x1aa2b8: 0x26060020  addiu       $a2, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x1AA2B4u, 0x1AA2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA2BCu;
label_1aa2bc:
    // 0x1aa2bc: 0xae020060  sw          $v0, 0x60($s0)
    ctx->pc = 0x1aa2bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 2));
    // 0x1aa2c0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1aa2c0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1aa2c4: 0x8e051300  lw          $a1, 0x1300($s0)
    ctx->pc = 0x1aa2c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4864)));
    // 0x1aa2c8: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1aa2c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1aa2cc: 0x8e060060  lw          $a2, 0x60($s0)
    ctx->pc = 0x1aa2ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x1aa2d0: 0xc04a484  jal         func_129210
    ctx->pc = 0x1AA2D0u;
    SET_GPR_U32(ctx, 31, 0x1AA2D8u);
    ctx->pc = 0x1AA2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA2D0u;
    // 0x1aa2d4: 0x26070020  addiu       $a3, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129210u, 0x1AA2D0u, 0x1AA2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA2D8u;
label_1aa2d8:
    // 0x1aa2d8: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x1aa2d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x1aa2dc: 0xafa2008c  sw          $v0, 0x8C($sp)
    ctx->pc = 0x1aa2dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 2));
    // 0x1aa2e0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1aa2e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa2e4: 0xc04604a  jal         func_118128
    ctx->pc = 0x1AA2E4u;
    SET_GPR_U32(ctx, 31, 0x1AA2ECu);
    ctx->pc = 0x1AA2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA2E4u;
    // 0x1aa2e8: 0x27a60070  addiu       $a2, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1AA2E4u, 0x1AA2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA2ECu;
label_1aa2ec:
    // 0x1aa2ec: 0x8e040060  lw          $a0, 0x60($s0)
    ctx->pc = 0x1aa2ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x1aa2f0: 0x26050020  addiu       $a1, $s0, 0x20
    ctx->pc = 0x1aa2f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x1aa2f4: 0xc051634  jal         func_1458D0
    ctx->pc = 0x1AA2F4u;
    SET_GPR_U32(ctx, 31, 0x1AA2FCu);
    ctx->pc = 0x1AA2F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA2F4u;
    // 0x1aa2f8: 0x27a6008c  addiu       $a2, $sp, 0x8C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1458D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1458D0u, 0x1AA2F4u, 0x1AA2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA2FCu;
label_1aa2fc:
    // 0x1aa2fc: 0xc6010030  lwc1        $f1, 0x30($s0)
    ctx->pc = 0x1aa2fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1aa300: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x1aa300u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1aa304: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1aa304u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1aa308: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x1AA308u;
    SET_GPR_U32(ctx, 31, 0x1AA310u);
    ctx->pc = 0x1AA30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA308u;
    // 0x1aa30c: 0xe6000024  swc1        $f0, 0x24($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x1AA308u, 0x1AA310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA310u;
label_1aa310:
    // 0x1aa310: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x1aa310u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1aa314: 0x260412c0  addiu       $a0, $s0, 0x12C0
    ctx->pc = 0x1aa314u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4800));
    // 0x1aa318: 0xe7a00068  swc1        $f0, 0x68($sp)
    ctx->pc = 0x1aa318u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x1aa31c: 0x86060000  lh          $a2, 0x0($s0)
    ctx->pc = 0x1aa31cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1aa320: 0x86070004  lh          $a3, 0x4($s0)
    ctx->pc = 0x1aa320u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1aa324: 0xc045df8  jal         func_1177E0
    ctx->pc = 0x1AA324u;
    SET_GPR_U32(ctx, 31, 0x1AA32Cu);
    ctx->pc = 0x1AA328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA324u;
    // 0x1aa328: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1177E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1177E0u, 0x1AA324u, 0x1AA32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA32Cu;
label_1aa32c:
    // 0x1aa32c: 0xc6010020  lwc1        $f1, 0x20($s0)
    ctx->pc = 0x1aa32cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1aa330: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x1aa330u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x1aa334: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1aa334u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1aa338: 0x260412c0  addiu       $a0, $s0, 0x12C0
    ctx->pc = 0x1aa338u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4800));
    // 0x1aa33c: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x1aa33cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1aa340: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x1aa340u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa344: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1aa344u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1aa348: 0xe60112f0  swc1        $f1, 0x12F0($s0)
    ctx->pc = 0x1aa348u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4848), bits); }
    // 0x1aa34c: 0xc6010024  lwc1        $f1, 0x24($s0)
    ctx->pc = 0x1aa34cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1aa350: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1aa350u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1aa354: 0xe60012f4  swc1        $f0, 0x12F4($s0)
    ctx->pc = 0x1aa354u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4852), bits); }
    // 0x1aa358: 0xc6000028  lwc1        $f0, 0x28($s0)
    ctx->pc = 0x1aa358u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1aa35c: 0xe60012f8  swc1        $f0, 0x12F8($s0)
    ctx->pc = 0x1aa35cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4856), bits); }
    // 0x1aa360: 0xc046094  jal         func_118250
    ctx->pc = 0x1AA360u;
    SET_GPR_U32(ctx, 31, 0x1AA368u);
    ctx->pc = 0x1AA364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA360u;
    // 0x1aa364: 0xae0212fc  sw          $v0, 0x12FC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4860), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x1AA360u, 0x1AA368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA368u;
label_1aa368:
    // 0x1aa368: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1aa368u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1aa36c: 0xc046950  jal         func_11A540
    ctx->pc = 0x1AA36Cu;
    SET_GPR_U32(ctx, 31, 0x1AA374u);
    ctx->pc = 0x1AA370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA36Cu;
    // 0x1aa370: 0x260512c0  addiu       $a1, $s0, 0x12C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A540u, 0x1AA36Cu, 0x1AA374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA374u;
label_1aa374:
    // 0x1aa374: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1aa374u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1aa378: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1aa378u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa37c: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1AA37Cu;
    SET_GPR_U32(ctx, 31, 0x1AA384u);
    ctx->pc = 0x1AA380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA37Cu;
    // 0x1aa380: 0x24847e20  addiu       $a0, $a0, 0x7E20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1AA37Cu, 0x1AA384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA384u;
label_1aa384:
    // 0x1aa384: 0x8e02130c  lw          $v0, 0x130C($s0)
    ctx->pc = 0x1aa384u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4876)));
    // 0x1aa388: 0x2c410010  sltiu       $at, $v0, 0x10
    ctx->pc = 0x1aa388u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x1aa38c: 0x10200055  beqz        $at, . + 4 + (0x55 << 2)
    ctx->pc = 0x1AA38Cu;
    {
        const bool branch_taken_0x1aa38c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA38Cu;
        // 0x1aa390: 0x3c030027  lui         $v1, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa38c) {
            ctx->pc = 0x1AA4E4u;
            goto label_1aa4e4;
        }
    }
    ctx->pc = 0x1AA394u;
    // 0x1aa394: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1aa394u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1aa398: 0x24634350  addiu       $v1, $v1, 0x4350
    ctx->pc = 0x1aa398u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17232));
    // 0x1aa39c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1aa39cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1aa3a0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1aa3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1aa3a4: 0x400008  jr          $v0
    ctx->pc = 0x1AA3A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1AA3ACu: goto label_1aa3ac;
            case 0x1AA3C0u: goto label_1aa3c0;
            case 0x1AA3D4u: goto label_1aa3d4;
            case 0x1AA3E8u: goto label_1aa3e8;
            case 0x1AA3FCu: goto label_1aa3fc;
            case 0x1AA410u: goto label_1aa410;
            case 0x1AA424u: goto label_1aa424;
            case 0x1AA438u: goto label_1aa438;
            case 0x1AA44Cu: goto label_1aa44c;
            case 0x1AA460u: goto label_1aa460;
            case 0x1AA474u: goto label_1aa474;
            case 0x1AA488u: goto label_1aa488;
            case 0x1AA49Cu: goto label_1aa49c;
            case 0x1AA4B0u: goto label_1aa4b0;
            case 0x1AA4C4u: goto label_1aa4c4;
            case 0x1AA4D8u: goto label_1aa4d8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AA3A4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1AA3ACu;
label_1aa3ac:
    // 0x1aa3ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1aa3acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa3b0: 0xc06a94c  jal         func_1AA530
    ctx->pc = 0x1AA3B0u;
    SET_GPR_U32(ctx, 31, 0x1AA3B8u);
    ctx->pc = 0x1AA3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA3B0u;
    // 0x1aa3b4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AA530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AA530u, 0x1AA3B0u, 0x1AA3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA3B8u;
label_1aa3b8:
    // 0x1aa3b8: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x1AA3B8u;
    {
        const bool branch_taken_0x1aa3b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA3B8u;
        // 0x1aa3bc: 0x8e021344  lw          $v0, 0x1344($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa3b8) {
            ctx->pc = 0x1AA4E8u;
            goto label_1aa4e8;
        }
    }
    ctx->pc = 0x1AA3C0u;
label_1aa3c0:
    // 0x1aa3c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1aa3c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa3c4: 0xc06aaa4  jal         func_1AAA90
    ctx->pc = 0x1AA3C4u;
    SET_GPR_U32(ctx, 31, 0x1AA3CCu);
    ctx->pc = 0x1AA3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA3C4u;
    // 0x1aa3c8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AAA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AAA90u, 0x1AA3C4u, 0x1AA3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA3CCu;
label_1aa3cc:
    // 0x1aa3cc: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x1AA3CCu;
    {
        const bool branch_taken_0x1aa3cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa3cc) {
            ctx->pc = 0x1AA4E4u;
            goto label_1aa4e4;
        }
    }
    ctx->pc = 0x1AA3D4u;
label_1aa3d4:
    // 0x1aa3d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1aa3d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa3d8: 0xc06acdc  jal         func_1AB370
    ctx->pc = 0x1AA3D8u;
    SET_GPR_U32(ctx, 31, 0x1AA3E0u);
    ctx->pc = 0x1AA3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA3D8u;
    // 0x1aa3dc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AB370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AB370u, 0x1AA3D8u, 0x1AA3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA3E0u;
label_1aa3e0:
    // 0x1aa3e0: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x1AA3E0u;
    {
        const bool branch_taken_0x1aa3e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa3e0) {
            ctx->pc = 0x1AA4E4u;
            goto label_1aa4e4;
        }
    }
    ctx->pc = 0x1AA3E8u;
label_1aa3e8:
    // 0x1aa3e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1aa3e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa3ec: 0xc06ae60  jal         func_1AB980
    ctx->pc = 0x1AA3ECu;
    SET_GPR_U32(ctx, 31, 0x1AA3F4u);
    ctx->pc = 0x1AA3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA3ECu;
    // 0x1aa3f0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AB980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AB980u, 0x1AA3ECu, 0x1AA3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA3F4u;
label_1aa3f4:
    // 0x1aa3f4: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x1AA3F4u;
    {
        const bool branch_taken_0x1aa3f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa3f4) {
            ctx->pc = 0x1AA4E4u;
            goto label_1aa4e4;
        }
    }
    ctx->pc = 0x1AA3FCu;
label_1aa3fc:
    // 0x1aa3fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1aa3fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa400: 0xc06b084  jal         func_1AC210
    ctx->pc = 0x1AA400u;
    SET_GPR_U32(ctx, 31, 0x1AA408u);
    ctx->pc = 0x1AA404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA400u;
    // 0x1aa404: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AC210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AC210u, 0x1AA400u, 0x1AA408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA408u;
label_1aa408:
    // 0x1aa408: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x1AA408u;
    {
        const bool branch_taken_0x1aa408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa408) {
            ctx->pc = 0x1AA4E4u;
            goto label_1aa4e4;
        }
    }
    ctx->pc = 0x1AA410u;
label_1aa410:
    // 0x1aa410: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1aa410u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa414: 0xc06b218  jal         func_1AC860
    ctx->pc = 0x1AA414u;
    SET_GPR_U32(ctx, 31, 0x1AA41Cu);
    ctx->pc = 0x1AA418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA414u;
    // 0x1aa418: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AC860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AC860u, 0x1AA414u, 0x1AA41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA41Cu;
label_1aa41c:
    // 0x1aa41c: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x1AA41Cu;
    {
        const bool branch_taken_0x1aa41c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa41c) {
            ctx->pc = 0x1AA4E4u;
            goto label_1aa4e4;
        }
    }
    ctx->pc = 0x1AA424u;
label_1aa424:
    // 0x1aa424: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1aa424u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa428: 0xc06b31c  jal         func_1ACC70
    ctx->pc = 0x1AA428u;
    SET_GPR_U32(ctx, 31, 0x1AA430u);
    ctx->pc = 0x1AA42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA428u;
    // 0x1aa42c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ACC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ACC70u, 0x1AA428u, 0x1AA430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA430u;
label_1aa430:
    // 0x1aa430: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x1AA430u;
    {
        const bool branch_taken_0x1aa430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa430) {
            ctx->pc = 0x1AA4E4u;
            goto label_1aa4e4;
        }
    }
    ctx->pc = 0x1AA438u;
label_1aa438:
    // 0x1aa438: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1aa438u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa43c: 0xc06b458  jal         func_1AD160
    ctx->pc = 0x1AA43Cu;
    SET_GPR_U32(ctx, 31, 0x1AA444u);
    ctx->pc = 0x1AA440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA43Cu;
    // 0x1aa440: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AD160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AD160u, 0x1AA43Cu, 0x1AA444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA444u;
label_1aa444:
    // 0x1aa444: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x1AA444u;
    {
        const bool branch_taken_0x1aa444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa444) {
            ctx->pc = 0x1AA4E4u;
            goto label_1aa4e4;
        }
    }
    ctx->pc = 0x1AA44Cu;
label_1aa44c:
    // 0x1aa44c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1aa44cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa450: 0xc06b55c  jal         func_1AD570
    ctx->pc = 0x1AA450u;
    SET_GPR_U32(ctx, 31, 0x1AA458u);
    ctx->pc = 0x1AA454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA450u;
    // 0x1aa454: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AD570u, 0x1AA450u, 0x1AA458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA458u;
label_1aa458:
    // 0x1aa458: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x1AA458u;
    {
        const bool branch_taken_0x1aa458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa458) {
            ctx->pc = 0x1AA4E4u;
            goto label_1aa4e4;
        }
    }
    ctx->pc = 0x1AA460u;
label_1aa460:
    // 0x1aa460: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1aa460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa464: 0xc06b658  jal         func_1AD960
    ctx->pc = 0x1AA464u;
    SET_GPR_U32(ctx, 31, 0x1AA46Cu);
    ctx->pc = 0x1AA468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA464u;
    // 0x1aa468: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AD960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AD960u, 0x1AA464u, 0x1AA46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA46Cu;
label_1aa46c:
    // 0x1aa46c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x1AA46Cu;
    {
        const bool branch_taken_0x1aa46c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa46c) {
            ctx->pc = 0x1AA4E4u;
            goto label_1aa4e4;
        }
    }
    ctx->pc = 0x1AA474u;
label_1aa474:
    // 0x1aa474: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1aa474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa478: 0xc06b7f4  jal         func_1ADFD0
    ctx->pc = 0x1AA478u;
    SET_GPR_U32(ctx, 31, 0x1AA480u);
    ctx->pc = 0x1AA47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA478u;
    // 0x1aa47c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ADFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ADFD0u, 0x1AA478u, 0x1AA480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA480u;
label_1aa480:
    // 0x1aa480: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1AA480u;
    {
        const bool branch_taken_0x1aa480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa480) {
            ctx->pc = 0x1AA4E4u;
            goto label_1aa4e4;
        }
    }
    ctx->pc = 0x1AA488u;
label_1aa488:
    // 0x1aa488: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1aa488u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa48c: 0xc06b90c  jal         func_1AE430
    ctx->pc = 0x1AA48Cu;
    SET_GPR_U32(ctx, 31, 0x1AA494u);
    ctx->pc = 0x1AA490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA48Cu;
    // 0x1aa490: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AE430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AE430u, 0x1AA48Cu, 0x1AA494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA494u;
label_1aa494:
    // 0x1aa494: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1AA494u;
    {
        const bool branch_taken_0x1aa494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa494) {
            ctx->pc = 0x1AA4E4u;
            goto label_1aa4e4;
        }
    }
    ctx->pc = 0x1AA49Cu;
label_1aa49c:
    // 0x1aa49c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1aa49cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa4a0: 0xc06bab0  jal         func_1AEAC0
    ctx->pc = 0x1AA4A0u;
    SET_GPR_U32(ctx, 31, 0x1AA4A8u);
    ctx->pc = 0x1AA4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA4A0u;
    // 0x1aa4a4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AEAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AEAC0u, 0x1AA4A0u, 0x1AA4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA4A8u;
label_1aa4a8:
    // 0x1aa4a8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1AA4A8u;
    {
        const bool branch_taken_0x1aa4a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa4a8) {
            ctx->pc = 0x1AA4E4u;
            goto label_1aa4e4;
        }
    }
    ctx->pc = 0x1AA4B0u;
label_1aa4b0:
    // 0x1aa4b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1aa4b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa4b4: 0xc06bcf0  jal         func_1AF3C0
    ctx->pc = 0x1AA4B4u;
    SET_GPR_U32(ctx, 31, 0x1AA4BCu);
    ctx->pc = 0x1AA4B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA4B4u;
    // 0x1aa4b8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AF3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AF3C0u, 0x1AA4B4u, 0x1AA4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA4BCu;
label_1aa4bc:
    // 0x1aa4bc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1AA4BCu;
    {
        const bool branch_taken_0x1aa4bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa4bc) {
            ctx->pc = 0x1AA4E4u;
            goto label_1aa4e4;
        }
    }
    ctx->pc = 0x1AA4C4u;
label_1aa4c4:
    // 0x1aa4c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1aa4c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa4c8: 0xc06beac  jal         func_1AFAB0
    ctx->pc = 0x1AA4C8u;
    SET_GPR_U32(ctx, 31, 0x1AA4D0u);
    ctx->pc = 0x1AA4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA4C8u;
    // 0x1aa4cc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AFAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AFAB0u, 0x1AA4C8u, 0x1AA4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA4D0u;
label_1aa4d0:
    // 0x1aa4d0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1AA4D0u;
    {
        const bool branch_taken_0x1aa4d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa4d0) {
            ctx->pc = 0x1AA4E4u;
            goto label_1aa4e4;
        }
    }
    ctx->pc = 0x1AA4D8u;
label_1aa4d8:
    // 0x1aa4d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1aa4d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa4dc: 0xc06bfc8  jal         func_1AFF20
    ctx->pc = 0x1AA4DCu;
    SET_GPR_U32(ctx, 31, 0x1AA4E4u);
    ctx->pc = 0x1AA4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA4DCu;
    // 0x1aa4e0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AFF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AFF20u, 0x1AA4DCu, 0x1AA4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA4E4u;
label_1aa4e4:
    // 0x1aa4e4: 0x8e021344  lw          $v0, 0x1344($s0)
    ctx->pc = 0x1aa4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4932)));
label_1aa4e8:
    // 0x1aa4e8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AA4E8u;
    {
        const bool branch_taken_0x1aa4e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA4E8u;
        // 0x1aa4ec: 0x3c070027  lui         $a3, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa4e8) {
            ctx->pc = 0x1AA510u;
            goto label_1aa510;
        }
    }
    ctx->pc = 0x1AA4F0u;
    // 0x1aa4f0: 0x2404ffe0  addiu       $a0, $zero, -0x20
    ctx->pc = 0x1aa4f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967264));
    // 0x1aa4f4: 0x2405ffc0  addiu       $a1, $zero, -0x40
    ctx->pc = 0x1aa4f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x1aa4f8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1aa4f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa4fc: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AA4FCu;
    SET_GPR_U32(ctx, 31, 0x1AA504u);
    ctx->pc = 0x1AA500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA4FCu;
    // 0x1aa500: 0x24e74338  addiu       $a3, $a3, 0x4338 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 17208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AA4FCu, 0x1AA504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA504u;
label_1aa504:
    // 0x1aa504: 0x8e021344  lw          $v0, 0x1344($s0)
    ctx->pc = 0x1aa504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4932)));
    // 0x1aa508: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1aa508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1aa50c: 0xae021344  sw          $v0, 0x1344($s0)
    ctx->pc = 0x1aa50cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4932), GPR_U32(ctx, 2));
label_1aa510:
    // 0x1aa510: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1aa510u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1aa514: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1aa514u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa518: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1aa518u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1aa51c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1aa51cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1aa520: 0x3e00008  jr          $ra
    ctx->pc = 0x1AA520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AA524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA520u;
        // 0x1aa524: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AA520u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AA528u;
    // 0x1aa528: 0x0  nop
    ctx->pc = 0x1aa528u;
    // NOP
    // 0x1aa52c: 0x0  nop
    ctx->pc = 0x1aa52cu;
    // NOP
    ctx->pc = 0x1aa530u;
}
