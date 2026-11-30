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

// Function: sub_00185E80
// Address: 0x185e80 - 0x186000
void sub_00185E80_0x185e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00185E80_0x185e80");
#endif

    switch (ctx->pc) {
        case 0x185eb8u: goto label_185eb8;
        case 0x185f74u: goto label_185f74;
        case 0x185fe0u: goto label_185fe0;
        default: break;
    }

    ctx->pc = 0x185e80u;

    // 0x185e80: 0x7443c  dsll32      $t0, $a3, 16
    ctx->pc = 0x185e80u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 7) << (32 + 16));
    // 0x185e84: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x185e84u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185e88: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x185e88u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x185e8c: 0x5000027  bltz        $t0, . + 4 + (0x27 << 2)
    ctx->pc = 0x185E8Cu;
    {
        const bool branch_taken_0x185e8c = (GPR_S64(ctx, 8) < 0);
        ctx->pc = 0x185E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185E8Cu;
        // 0x185e90: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x185e8c) {
            ctx->pc = 0x185F2Cu;
            goto label_185f2c;
        }
    }
    ctx->pc = 0x185E94u;
    // 0x185e94: 0x8c8b0000  lw          $t3, 0x0($a0)
    ctx->pc = 0x185e94u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x185e98: 0xa61021  addu        $v0, $a1, $a2
    ctx->pc = 0x185e98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x185e9c: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x185e9cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x185ea0: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x185ea0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x185ea4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x185ea4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185ea8: 0x160502d  daddu       $t2, $t3, $zero
    ctx->pc = 0x185ea8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185eac: 0x54c3c  dsll32      $t1, $a1, 16
    ctx->pc = 0x185eacu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 5) << (32 + 16));
    // 0x185eb0: 0x94c3f  dsra32      $t1, $t1, 16
    ctx->pc = 0x185eb0u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 16));
    // 0x185eb4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x185eb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_185eb8:
    // 0x185eb8: 0x8d460000  lw          $a2, 0x0($t2)
    ctx->pc = 0x185eb8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x185ebc: 0xc9082b  sltu        $at, $a2, $t1
    ctx->pc = 0x185ebcu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x185ec0: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x185EC0u;
    {
        const bool branch_taken_0x185ec0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x185ec0) {
            ctx->pc = 0x185ED0u;
            goto label_185ed0;
        }
    }
    ctx->pc = 0x185EC8u;
    // 0x185ec8: 0x10e00008  beqz        $a3, . + 4 + (0x8 << 2)
    ctx->pc = 0x185EC8u;
    {
        const bool branch_taken_0x185ec8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x185ec8) {
            ctx->pc = 0x185EECu;
            goto label_185eec;
        }
    }
    ctx->pc = 0x185ED0u;
label_185ed0:
    // 0x185ed0: 0x3343c  dsll32      $a2, $v1, 16
    ctx->pc = 0x185ed0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 16));
    // 0x185ed4: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x185ed4u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x185ed8: 0x10c80046  beq         $a2, $t0, . + 4 + (0x46 << 2)
    ctx->pc = 0x185ED8u;
    {
        const bool branch_taken_0x185ed8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 8));
        if (branch_taken_0x185ed8) {
            ctx->pc = 0x185FF4u;
            goto label_185ff4;
        }
    }
    ctx->pc = 0x185EE0u;
    // 0x185ee0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x185ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x185ee4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x185ee4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x185ee8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x185ee8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_185eec:
    // 0x185eec: 0x0  nop
    ctx->pc = 0x185eecu;
    // NOP
    // 0x185ef0: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x185ef0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x185ef4: 0x15460007  bne         $t2, $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x185EF4u;
    {
        const bool branch_taken_0x185ef4 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 6));
        if (branch_taken_0x185ef4) {
            ctx->pc = 0x185F14u;
            goto label_185f14;
        }
    }
    ctx->pc = 0x185EFCu;
    // 0x185efc: 0x14e0003d  bnez        $a3, . + 4 + (0x3D << 2)
    ctx->pc = 0x185EFCu;
    {
        const bool branch_taken_0x185efc = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x185efc) {
            ctx->pc = 0x185FF4u;
            goto label_185ff4;
        }
    }
    ctx->pc = 0x185F04u;
    // 0x185f04: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x185f04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185f08: 0x160502d  daddu       $t2, $t3, $zero
    ctx->pc = 0x185f08u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185f0c: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x185F0Cu;
    {
        const bool branch_taken_0x185f0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x185F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185F0Cu;
        // 0x185f10: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x185f0c) {
            ctx->pc = 0x185EB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_185eb8;
        }
    }
    ctx->pc = 0x185F14u;
label_185f14:
    // 0x185f14: 0x0  nop
    ctx->pc = 0x185f14u;
    // NOP
    // 0x185f18: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x185f18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x185f1c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x185f1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x185f20: 0x254a0030  addiu       $t2, $t2, 0x30
    ctx->pc = 0x185f20u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 48));
    // 0x185f24: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x185F24u;
    {
        const bool branch_taken_0x185f24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x185F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185F24u;
        // 0x185f28: 0x2143f  dsra32      $v0, $v0, 16 (Delay Slot)
        SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x185f24) {
            ctx->pc = 0x185EB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_185eb8;
        }
    }
    ctx->pc = 0x185F2Cu;
label_185f2c:
    // 0x185f2c: 0x0  nop
    ctx->pc = 0x185f2cu;
    // NOP
    // 0x185f30: 0xa61021  addu        $v0, $a1, $a2
    ctx->pc = 0x185f30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x185f34: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x185f34u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x185f38: 0x8c8a0004  lw          $t2, 0x4($a0)
    ctx->pc = 0x185f38u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x185f3c: 0x8482000c  lh          $v0, 0xC($a0)
    ctx->pc = 0x185f3cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x185f40: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x185f40u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x185f44: 0x140602d  daddu       $t4, $t2, $zero
    ctx->pc = 0x185f44u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185f48: 0x244bffff  addiu       $t3, $v0, -0x1
    ctx->pc = 0x185f48u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x185f4c: 0xb143c  dsll32      $v0, $t3, 16
    ctx->pc = 0x185f4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 11) << (32 + 16));
    // 0x185f50: 0x4a10008  bgez        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x185F50u;
    {
        const bool branch_taken_0x185f50 = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x185F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185F50u;
        // 0x185f54: 0x2143f  dsra32      $v0, $v0, 16 (Delay Slot)
        SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x185f50) {
            ctx->pc = 0x185F74u;
            goto label_185f74;
        }
    }
    ctx->pc = 0x185F58u;
    // 0x185f58: 0x95460000  lhu         $a2, 0x0($t2)
    ctx->pc = 0x185f58u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x185f5c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x185f5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x185f60: 0x6343c  dsll32      $a2, $a2, 16
    ctx->pc = 0x185f60u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 16));
    // 0x185f64: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x185f64u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x185f68: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x185f68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x185f6c: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x185f6cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x185f70: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x185f70u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
label_185f74:
    // 0x185f74: 0x8d890000  lw          $t1, 0x0($t4)
    ctx->pc = 0x185f74u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x185f78: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x185f78u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
    // 0x185f7c: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x185f7cu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x185f80: 0xc9082b  sltu        $at, $a2, $t1
    ctx->pc = 0x185f80u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x185f84: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x185F84u;
    {
        const bool branch_taken_0x185f84 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x185f84) {
            ctx->pc = 0x185F94u;
            goto label_185f94;
        }
    }
    ctx->pc = 0x185F8Cu;
    // 0x185f8c: 0x10e00009  beqz        $a3, . + 4 + (0x9 << 2)
    ctx->pc = 0x185F8Cu;
    {
        const bool branch_taken_0x185f8c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x185f8c) {
            ctx->pc = 0x185FB4u;
            goto label_185fb4;
        }
    }
    ctx->pc = 0x185F94u;
label_185f94:
    // 0x185f94: 0x0  nop
    ctx->pc = 0x185f94u;
    // NOP
    // 0x185f98: 0x3343c  dsll32      $a2, $v1, 16
    ctx->pc = 0x185f98u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 16));
    // 0x185f9c: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x185f9cu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x185fa0: 0x10c80014  beq         $a2, $t0, . + 4 + (0x14 << 2)
    ctx->pc = 0x185FA0u;
    {
        const bool branch_taken_0x185fa0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 8));
        if (branch_taken_0x185fa0) {
            ctx->pc = 0x185FF4u;
            goto label_185ff4;
        }
    }
    ctx->pc = 0x185FA8u;
    // 0x185fa8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x185fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x185fac: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x185facu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x185fb0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x185fb0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_185fb4:
    // 0x185fb4: 0x0  nop
    ctx->pc = 0x185fb4u;
    // NOP
    // 0x185fb8: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x185fb8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x185fbc: 0x15860008  bne         $t4, $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x185FBCu;
    {
        const bool branch_taken_0x185fbc = (GPR_U64(ctx, 12) != GPR_U64(ctx, 6));
        if (branch_taken_0x185fbc) {
            ctx->pc = 0x185FE0u;
            goto label_185fe0;
        }
    }
    ctx->pc = 0x185FC4u;
    // 0x185fc4: 0x14e0000b  bnez        $a3, . + 4 + (0xB << 2)
    ctx->pc = 0x185FC4u;
    {
        const bool branch_taken_0x185fc4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x185fc4) {
            ctx->pc = 0x185FF4u;
            goto label_185ff4;
        }
    }
    ctx->pc = 0x185FCCu;
    // 0x185fcc: 0xb143c  dsll32      $v0, $t3, 16
    ctx->pc = 0x185fccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 11) << (32 + 16));
    // 0x185fd0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x185fd0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x185fd4: 0x140602d  daddu       $t4, $t2, $zero
    ctx->pc = 0x185fd4u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185fd8: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x185FD8u;
    {
        const bool branch_taken_0x185fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x185FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185FD8u;
        // 0x185fdc: 0x2143f  dsra32      $v0, $v0, 16 (Delay Slot)
        SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x185fd8) {
            ctx->pc = 0x185F74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_185f74;
        }
    }
    ctx->pc = 0x185FE0u;
label_185fe0:
    // 0x185fe0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x185fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x185fe4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x185fe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x185fe8: 0x258cffd0  addiu       $t4, $t4, -0x30
    ctx->pc = 0x185fe8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967248));
    // 0x185fec: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x185FECu;
    {
        const bool branch_taken_0x185fec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x185FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185FECu;
        // 0x185ff0: 0x2143f  dsra32      $v0, $v0, 16 (Delay Slot)
        SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x185fec) {
            ctx->pc = 0x185F74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_185f74;
        }
    }
    ctx->pc = 0x185FF4u;
label_185ff4:
    // 0x185ff4: 0x0  nop
    ctx->pc = 0x185ff4u;
    // NOP
    // 0x185ff8: 0x3e00008  jr          $ra
    ctx->pc = 0x185FF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x185FF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x186000u;
}
