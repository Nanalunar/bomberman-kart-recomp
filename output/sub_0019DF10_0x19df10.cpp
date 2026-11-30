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

// Function: sub_0019DF10
// Address: 0x19df10 - 0x19e060
void sub_0019DF10_0x19df10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019DF10_0x19df10");
#endif

    switch (ctx->pc) {
        case 0x19df7cu: goto label_19df7c;
        case 0x19df9cu: goto label_19df9c;
        case 0x19dfd0u: goto label_19dfd0;
        case 0x19dff0u: goto label_19dff0;
        case 0x19e024u: goto label_19e024;
        default: break;
    }

    ctx->pc = 0x19df10u;

    // 0x19df10: 0x3c028080  lui         $v0, 0x8080
    ctx->pc = 0x19df10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32896 << 16));
    // 0x19df14: 0x34428081  ori         $v0, $v0, 0x8081
    ctx->pc = 0x19df14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32897);
    // 0x19df18: 0x480019  multu       $v0, $t0
    ctx->pc = 0x19df18u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x19df1c: 0x0  nop
    ctx->pc = 0x19df1cu;
    // NOP
    // 0x19df20: 0x0  nop
    ctx->pc = 0x19df20u;
    // NOP
    // 0x19df24: 0x1010  mfhi        $v0
    ctx->pc = 0x19df24u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x19df28: 0x211c2  srl         $v0, $v0, 7
    ctx->pc = 0x19df28u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 7));
    // 0x19df2c: 0x2443c  dsll32      $t0, $v0, 16
    ctx->pc = 0x19df2cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) << (32 + 16));
    // 0x19df30: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x19df30u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x19df34: 0x29020100  slti        $v0, $t0, 0x100
    ctx->pc = 0x19df34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x19df38: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19DF38u;
    {
        const bool branch_taken_0x19df38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19DF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DF38u;
        // 0x19df3c: 0x240300ff  addiu       $v1, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19df38) {
            ctx->pc = 0x19DF48u;
            goto label_19df48;
        }
    }
    ctx->pc = 0x19DF40u;
    // 0x19df40: 0x3443c  dsll32      $t0, $v1, 16
    ctx->pc = 0x19df40u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) << (32 + 16));
    // 0x19df44: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x19df44u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
label_19df48:
    // 0x19df48: 0x8143c  dsll32      $v0, $t0, 16
    ctx->pc = 0x19df48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) << (32 + 16));
    // 0x19df4c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x19df4cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x19df50: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19DF50u;
    {
        const bool branch_taken_0x19df50 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x19DF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DF50u;
        // 0x19df54: 0x84c3c  dsll32      $t1, $t0, 16 (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 8) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19df50) {
            ctx->pc = 0x19DF60u;
            goto label_19df60;
        }
    }
    ctx->pc = 0x19DF58u;
    // 0x19df58: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x19df58u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19df5c: 0x84c3c  dsll32      $t1, $t0, 16
    ctx->pc = 0x19df5cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 8) << (32 + 16));
label_19df60:
    // 0x19df60: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19df60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19df64: 0x94c3f  dsra32      $t1, $t1, 16
    ctx->pc = 0x19df64u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 16));
    // 0x19df68: 0x91840  sll         $v1, $t1, 1
    ctx->pc = 0x19df68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x19df6c: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x19df6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x19df70: 0x36100  sll         $t4, $v1, 4
    ctx->pc = 0x19df70u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x19df74: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x19DF74u;
    {
        const bool branch_taken_0x19df74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19DF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DF74u;
        // 0x19df78: 0x180502d  daddu       $t2, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19df74) {
            ctx->pc = 0x19DFA8u;
            goto label_19dfa8;
        }
    }
    ctx->pc = 0x19DF7Cu;
label_19df7c:
    // 0x19df7c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x19df7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x19df80: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x19DF80u;
    {
        const bool branch_taken_0x19df80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x19DF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DF80u;
        // 0x19df84: 0x25230001  addiu       $v1, $t1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19df80) {
            ctx->pc = 0x19DF9Cu;
            goto label_19df9c;
        }
    }
    ctx->pc = 0x19DF88u;
    // 0x19df88: 0xb1040  sll         $v0, $t3, 1
    ctx->pc = 0x19df88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 11), 1));
    // 0x19df8c: 0x4b1021  addu        $v0, $v0, $t3
    ctx->pc = 0x19df8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x19df90: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x19df90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x19df94: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x19DF94u;
    {
        const bool branch_taken_0x19df94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19DF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DF94u;
        // 0x19df98: 0x821021  addu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19df94) {
            ctx->pc = 0x19DFBCu;
            goto label_19dfbc;
        }
    }
    ctx->pc = 0x19DF9Cu;
label_19df9c:
    // 0x19df9c: 0x254a0030  addiu       $t2, $t2, 0x30
    ctx->pc = 0x19df9cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 48));
    // 0x19dfa0: 0x34c3c  dsll32      $t1, $v1, 16
    ctx->pc = 0x19dfa0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 3) << (32 + 16));
    // 0x19dfa4: 0x94c3f  dsra32      $t1, $t1, 16
    ctx->pc = 0x19dfa4u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 16));
label_19dfa8:
    // 0x19dfa8: 0x95c3c  dsll32      $t3, $t1, 16
    ctx->pc = 0x19dfa8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 9) << (32 + 16));
    // 0x19dfac: 0xb5c3f  dsra32      $t3, $t3, 16
    ctx->pc = 0x19dfacu;
    SET_GPR_S64(ctx, 11, GPR_S64(ctx, 11) >> (32 + 16));
    // 0x19dfb0: 0x29630100  slti        $v1, $t3, 0x100
    ctx->pc = 0x19dfb0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x19dfb4: 0x1460fff1  bnez        $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x19DFB4u;
    {
        const bool branch_taken_0x19dfb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x19DFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DFB4u;
        // 0x19dfb8: 0x8a1821  addu        $v1, $a0, $t2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19dfb4) {
            ctx->pc = 0x19DF7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19df7c;
        }
    }
    ctx->pc = 0x19DFBCu;
label_19dfbc:
    // 0x19dfbc: 0x0  nop
    ctx->pc = 0x19dfbcu;
    // NOP
    // 0x19dfc0: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x19DFC0u;
    {
        const bool branch_taken_0x19dfc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19DFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DFC0u;
        // 0x19dfc4: 0x84c3c  dsll32      $t1, $t0, 16 (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 8) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19dfc0) {
            ctx->pc = 0x19E010u;
            goto label_19e010;
        }
    }
    ctx->pc = 0x19DFC8u;
    // 0x19dfc8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x19DFC8u;
    {
        const bool branch_taken_0x19dfc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19DFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DFC8u;
        // 0x19dfcc: 0x94c3f  dsra32      $t1, $t1, 16 (Delay Slot)
        SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19dfc8) {
            ctx->pc = 0x19DFFCu;
            goto label_19dffc;
        }
    }
    ctx->pc = 0x19DFD0u;
label_19dfd0:
    // 0x19dfd0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x19dfd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x19dfd4: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x19DFD4u;
    {
        const bool branch_taken_0x19dfd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x19DFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DFD4u;
        // 0x19dfd8: 0x2523ffff  addiu       $v1, $t1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19dfd4) {
            ctx->pc = 0x19DFF0u;
            goto label_19dff0;
        }
    }
    ctx->pc = 0x19DFDCu;
    // 0x19dfdc: 0x81040  sll         $v0, $t0, 1
    ctx->pc = 0x19dfdcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x19dfe0: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x19dfe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x19dfe4: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x19dfe4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x19dfe8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x19DFE8u;
    {
        const bool branch_taken_0x19dfe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19DFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DFE8u;
        // 0x19dfec: 0x821021  addu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19dfe8) {
            ctx->pc = 0x19E010u;
            goto label_19e010;
        }
    }
    ctx->pc = 0x19DFF0u;
label_19dff0:
    // 0x19dff0: 0x258cffd0  addiu       $t4, $t4, -0x30
    ctx->pc = 0x19dff0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967248));
    // 0x19dff4: 0x34c3c  dsll32      $t1, $v1, 16
    ctx->pc = 0x19dff4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 3) << (32 + 16));
    // 0x19dff8: 0x94c3f  dsra32      $t1, $t1, 16
    ctx->pc = 0x19dff8u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 16));
label_19dffc:
    // 0x19dffc: 0x0  nop
    ctx->pc = 0x19dffcu;
    // NOP
    // 0x19e000: 0x9443c  dsll32      $t0, $t1, 16
    ctx->pc = 0x19e000u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 9) << (32 + 16));
    // 0x19e004: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x19e004u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x19e008: 0x501fff1  bgez        $t0, . + 4 + (-0xF << 2)
    ctx->pc = 0x19E008u;
    {
        const bool branch_taken_0x19e008 = (GPR_S64(ctx, 8) >= 0);
        ctx->pc = 0x19E00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E008u;
        // 0x19e00c: 0x8c1821  addu        $v1, $a0, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e008) {
            ctx->pc = 0x19DFD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19dfd0;
        }
    }
    ctx->pc = 0x19E010u;
label_19e010:
    // 0x19e010: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x19E010u;
    {
        const bool branch_taken_0x19e010 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19e010) {
            ctx->pc = 0x19E058u;
            goto label_19e058;
        }
    }
    ctx->pc = 0x19E018u;
    // 0x19e018: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x19e018u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    // 0x19e01c: 0x24480004  addiu       $t0, $v0, 0x4
    ctx->pc = 0x19e01cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x19e020: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x19e020u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_19e024:
    // 0x19e024: 0x84c40000  lh          $a0, 0x0($a2)
    ctx->pc = 0x19e024u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x19e028: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x19e028u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x19e02c: 0x84c30002  lh          $v1, 0x2($a2)
    ctx->pc = 0x19e02cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x19e030: 0xa5040000  sh          $a0, 0x0($t0)
    ctx->pc = 0x19e030u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x19e034: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x19e034u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x19e038: 0xa5030002  sh          $v1, 0x2($t0)
    ctx->pc = 0x19e038u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x19e03c: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x19E03Cu;
    {
        const bool branch_taken_0x19e03c = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x19E040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E03Cu;
        // 0x19e040: 0x25080004  addiu       $t0, $t0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e03c) {
            ctx->pc = 0x19E024u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19e024;
        }
    }
    ctx->pc = 0x19E044u;
    // 0x19e044: 0xc4e10000  lwc1        $f1, 0x0($a3)
    ctx->pc = 0x19e044u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19e048: 0xc4e00004  lwc1        $f0, 0x4($a3)
    ctx->pc = 0x19e048u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19e04c: 0xe441001c  swc1        $f1, 0x1C($v0)
    ctx->pc = 0x19e04cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 28), bits); }
    // 0x19e050: 0xe4400020  swc1        $f0, 0x20($v0)
    ctx->pc = 0x19e050u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 32), bits); }
    // 0x19e054: 0xa4400024  sh          $zero, 0x24($v0)
    ctx->pc = 0x19e054u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 36), (uint16_t)GPR_U32(ctx, 0));
label_19e058:
    // 0x19e058: 0x3e00008  jr          $ra
    ctx->pc = 0x19E058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19E060u;
}
