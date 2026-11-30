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

// Function: sub_00143000
// Address: 0x143000 - 0x1431a0
void sub_00143000_0x143000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00143000_0x143000");
#endif

    switch (ctx->pc) {
        case 0x143008u: goto label_143008;
        case 0x143070u: goto label_143070;
        case 0x143100u: goto label_143100;
        case 0x14317cu: goto label_14317c;
        case 0x143190u: goto label_143190;
        case 0x143194u: goto label_143194;
        default: break;
    }

    ctx->pc = 0x143000u;

    // 0x143000: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x143000u;
    {
        const bool branch_taken_0x143000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x143000) {
            ctx->pc = 0x143174u;
            goto label_143174;
        }
    }
    ctx->pc = 0x143008u;
label_143008:
    // 0x143008: 0x858f0002  lh          $t7, 0x2($t4)
    ctx->pc = 0x143008u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 2)));
    // 0x14300c: 0x34108000  ori         $s0, $zero, 0x8000
    ctx->pc = 0x14300cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x143010: 0x3404fffa  ori         $a0, $zero, 0xFFFA
    ctx->pc = 0x143010u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x143014: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x143014u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x143018: 0xa46f0018  sh          $t7, 0x18($v1)
    ctx->pc = 0x143018u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 24), (uint16_t)GPR_U32(ctx, 15));
    // 0x14301c: 0x858f0004  lh          $t7, 0x4($t4)
    ctx->pc = 0x14301cu;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x143020: 0x25ef7fff  addiu       $t7, $t7, 0x7FFF
    ctx->pc = 0x143020u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32767));
    // 0x143024: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x143024u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x143028: 0xa46f001a  sh          $t7, 0x1A($v1)
    ctx->pc = 0x143028u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 26), (uint16_t)GPR_U32(ctx, 15));
    // 0x14302c: 0xac64001c  sw          $a0, 0x1C($v1)
    ctx->pc = 0x14302cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 4));
    // 0x143030: 0x95af0000  lhu         $t7, 0x0($t5)
    ctx->pc = 0x143030u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x143034: 0x95980016  lhu         $t8, 0x16($t4)
    ctx->pc = 0x143034u;
    SET_GPR_ZE32(ctx, 24, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 22)));
    // 0x143038: 0x946d0018  lhu         $t5, 0x18($v1)
    ctx->pc = 0x143038u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x14303c: 0x1f87818  mult        $t7, $t7, $t8
    ctx->pc = 0x14303cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 24); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x143040: 0xf7b03  sra         $t7, $t7, 12
    ctx->pc = 0x143040u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 12));
    // 0x143044: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x143044u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x143048: 0xa46d0028  sh          $t5, 0x28($v1)
    ctx->pc = 0x143048u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 40), (uint16_t)GPR_U32(ctx, 13));
    // 0x14304c: 0x958d0016  lhu         $t5, 0x16($t4)
    ctx->pc = 0x14304cu;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 22)));
    // 0x143050: 0x95ce0000  lhu         $t6, 0x0($t6)
    ctx->pc = 0x143050u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x143054: 0x946c001a  lhu         $t4, 0x1A($v1)
    ctx->pc = 0x143054u;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 26)));
    // 0x143058: 0x71cd6818  mult1       $t5, $t6, $t5
    ctx->pc = 0x143058u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 13); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x14305c: 0xd6b03  sra         $t5, $t5, 12
    ctx->pc = 0x14305cu;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 13), 12));
    // 0x143060: 0x18d6021  addu        $t4, $t4, $t5
    ctx->pc = 0x143060u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 13)));
    // 0x143064: 0xa46c002a  sh          $t4, 0x2A($v1)
    ctx->pc = 0x143064u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 42), (uint16_t)GPR_U32(ctx, 12));
    // 0x143068: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x143068u;
    {
        const bool branch_taken_0x143068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14306Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143068u;
        // 0x14306c: 0xac64002c  sw          $a0, 0x2C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143068) {
            ctx->pc = 0x143174u;
            goto label_143174;
        }
    }
    ctx->pc = 0x143070u;
label_143070:
    // 0x143070: 0x95980016  lhu         $t8, 0x16($t4)
    ctx->pc = 0x143070u;
    SET_GPR_ZE32(ctx, 24, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 22)));
    // 0x143074: 0x95af0000  lhu         $t7, 0x0($t5)
    ctx->pc = 0x143074u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x143078: 0x34108000  ori         $s0, $zero, 0x8000
    ctx->pc = 0x143078u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x14307c: 0x85990002  lh          $t9, 0x2($t4)
    ctx->pc = 0x14307cu;
    SET_GPR_S32(ctx, 25, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 2)));
    // 0x143080: 0x3404fffa  ori         $a0, $zero, 0xFFFA
    ctx->pc = 0x143080u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x143084: 0x1f87818  mult        $t7, $t7, $t8
    ctx->pc = 0x143084u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 24); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x143088: 0x330c821  addu        $t9, $t9, $s0
    ctx->pc = 0x143088u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 16)));
    // 0x14308c: 0xf7b43  sra         $t7, $t7, 13
    ctx->pc = 0x14308cu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 13));
    // 0x143090: 0x32f7823  subu        $t7, $t9, $t7
    ctx->pc = 0x143090u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 25), GPR_U32(ctx, 15)));
    // 0x143094: 0xa46f0018  sh          $t7, 0x18($v1)
    ctx->pc = 0x143094u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 24), (uint16_t)GPR_U32(ctx, 15));
    // 0x143098: 0x85990004  lh          $t9, 0x4($t4)
    ctx->pc = 0x143098u;
    SET_GPR_S32(ctx, 25, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x14309c: 0x95d80000  lhu         $t8, 0x0($t6)
    ctx->pc = 0x14309cu;
    SET_GPR_ZE32(ctx, 24, (uint16_t)READ16(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1430a0: 0x958f0016  lhu         $t7, 0x16($t4)
    ctx->pc = 0x1430a0u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 22)));
    // 0x1430a4: 0x27397fff  addiu       $t9, $t9, 0x7FFF
    ctx->pc = 0x1430a4u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), 32767));
    // 0x1430a8: 0x27390001  addiu       $t9, $t9, 0x1
    ctx->pc = 0x1430a8u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), 1));
    // 0x1430ac: 0x730f7818  mult1       $t7, $t8, $t7
    ctx->pc = 0x1430acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 24) * (int64_t)GPR_S32(ctx, 15); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1430b0: 0xf7b43  sra         $t7, $t7, 13
    ctx->pc = 0x1430b0u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 13));
    // 0x1430b4: 0x32f7823  subu        $t7, $t9, $t7
    ctx->pc = 0x1430b4u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 25), GPR_U32(ctx, 15)));
    // 0x1430b8: 0xa46f001a  sh          $t7, 0x1A($v1)
    ctx->pc = 0x1430b8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 26), (uint16_t)GPR_U32(ctx, 15));
    // 0x1430bc: 0xac64001c  sw          $a0, 0x1C($v1)
    ctx->pc = 0x1430bcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 4));
    // 0x1430c0: 0x95b80000  lhu         $t8, 0x0($t5)
    ctx->pc = 0x1430c0u;
    SET_GPR_ZE32(ctx, 24, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1430c4: 0x958f0016  lhu         $t7, 0x16($t4)
    ctx->pc = 0x1430c4u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 22)));
    // 0x1430c8: 0x946d0018  lhu         $t5, 0x18($v1)
    ctx->pc = 0x1430c8u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x1430cc: 0x30f7818  mult        $t7, $t8, $t7
    ctx->pc = 0x1430ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 24) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1430d0: 0xf7b03  sra         $t7, $t7, 12
    ctx->pc = 0x1430d0u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 12));
    // 0x1430d4: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x1430d4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x1430d8: 0xa46d0028  sh          $t5, 0x28($v1)
    ctx->pc = 0x1430d8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 40), (uint16_t)GPR_U32(ctx, 13));
    // 0x1430dc: 0x958d0016  lhu         $t5, 0x16($t4)
    ctx->pc = 0x1430dcu;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 22)));
    // 0x1430e0: 0x95ce0000  lhu         $t6, 0x0($t6)
    ctx->pc = 0x1430e0u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1430e4: 0x946c001a  lhu         $t4, 0x1A($v1)
    ctx->pc = 0x1430e4u;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 26)));
    // 0x1430e8: 0x71cd6818  mult1       $t5, $t6, $t5
    ctx->pc = 0x1430e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 13); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x1430ec: 0xd6b03  sra         $t5, $t5, 12
    ctx->pc = 0x1430ecu;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 13), 12));
    // 0x1430f0: 0x18d6021  addu        $t4, $t4, $t5
    ctx->pc = 0x1430f0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 13)));
    // 0x1430f4: 0xa46c002a  sh          $t4, 0x2A($v1)
    ctx->pc = 0x1430f4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 42), (uint16_t)GPR_U32(ctx, 12));
    // 0x1430f8: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x1430F8u;
    {
        const bool branch_taken_0x1430f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1430FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1430F8u;
        // 0x1430fc: 0xac64002c  sw          $a0, 0x2C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1430f8) {
            ctx->pc = 0x143174u;
            goto label_143174;
        }
    }
    ctx->pc = 0x143100u;
label_143100:
    // 0x143100: 0x95ad0000  lhu         $t5, 0x0($t5)
    ctx->pc = 0x143100u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x143104: 0x958f0016  lhu         $t7, 0x16($t4)
    ctx->pc = 0x143104u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 22)));
    // 0x143108: 0x34108000  ori         $s0, $zero, 0x8000
    ctx->pc = 0x143108u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x14310c: 0x85980002  lh          $t8, 0x2($t4)
    ctx->pc = 0x14310cu;
    SET_GPR_S32(ctx, 24, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 2)));
    // 0x143110: 0x3404fffa  ori         $a0, $zero, 0xFFFA
    ctx->pc = 0x143110u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x143114: 0x1af6818  mult        $t5, $t5, $t7
    ctx->pc = 0x143114u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x143118: 0x310c021  addu        $t8, $t8, $s0
    ctx->pc = 0x143118u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 16)));
    // 0x14311c: 0xd6b03  sra         $t5, $t5, 12
    ctx->pc = 0x14311cu;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 13), 12));
    // 0x143120: 0x30d6823  subu        $t5, $t8, $t5
    ctx->pc = 0x143120u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 24), GPR_U32(ctx, 13)));
    // 0x143124: 0xa46d0018  sh          $t5, 0x18($v1)
    ctx->pc = 0x143124u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 24), (uint16_t)GPR_U32(ctx, 13));
    // 0x143128: 0x858f0004  lh          $t7, 0x4($t4)
    ctx->pc = 0x143128u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x14312c: 0x95ce0000  lhu         $t6, 0x0($t6)
    ctx->pc = 0x14312cu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x143130: 0x958d0016  lhu         $t5, 0x16($t4)
    ctx->pc = 0x143130u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 22)));
    // 0x143134: 0x25ef7fff  addiu       $t7, $t7, 0x7FFF
    ctx->pc = 0x143134u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32767));
    // 0x143138: 0x71cd6818  mult1       $t5, $t6, $t5
    ctx->pc = 0x143138u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 13); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x14313c: 0x25ee0001  addiu       $t6, $t7, 0x1
    ctx->pc = 0x14313cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x143140: 0xd6b03  sra         $t5, $t5, 12
    ctx->pc = 0x143140u;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 13), 12));
    // 0x143144: 0x1cd6823  subu        $t5, $t6, $t5
    ctx->pc = 0x143144u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x143148: 0xa46d001a  sh          $t5, 0x1A($v1)
    ctx->pc = 0x143148u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 26), (uint16_t)GPR_U32(ctx, 13));
    // 0x14314c: 0xac64001c  sw          $a0, 0x1C($v1)
    ctx->pc = 0x14314cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 4));
    // 0x143150: 0x858d0002  lh          $t5, 0x2($t4)
    ctx->pc = 0x143150u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 2)));
    // 0x143154: 0x25ad7fff  addiu       $t5, $t5, 0x7FFF
    ctx->pc = 0x143154u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 32767));
    // 0x143158: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x143158u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x14315c: 0xa46d0028  sh          $t5, 0x28($v1)
    ctx->pc = 0x14315cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 40), (uint16_t)GPR_U32(ctx, 13));
    // 0x143160: 0x858c0004  lh          $t4, 0x4($t4)
    ctx->pc = 0x143160u;
    SET_GPR_S32(ctx, 12, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x143164: 0x258c7fff  addiu       $t4, $t4, 0x7FFF
    ctx->pc = 0x143164u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 32767));
    // 0x143168: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x143168u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x14316c: 0xa46c002a  sh          $t4, 0x2A($v1)
    ctx->pc = 0x14316cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 42), (uint16_t)GPR_U32(ctx, 12));
    // 0x143170: 0xac64002c  sw          $a0, 0x2C($v1)
    ctx->pc = 0x143170u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 4));
label_143174:
    // 0x143174: 0x0  nop
    ctx->pc = 0x143174u;
    // NOP
    // 0x143178: 0x24640030  addiu       $a0, $v1, 0x30
    ctx->pc = 0x143178u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
label_14317c:
    // 0x14317c: 0x0  nop
    ctx->pc = 0x14317cu;
    // NOP
    // 0x143180: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x143180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x143184: 0x48602a  slt         $t4, $v0, $t0
    ctx->pc = 0x143184u;
    SET_GPR_U64(ctx, 12, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x143188: 0x1580ff2c  bnez        $t4, . + 4 + (-0xD4 << 2)
    ctx->pc = 0x143188u;
    {
        const bool branch_taken_0x143188 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x14318Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143188u;
        // 0x14318c: 0x256b0018  addiu       $t3, $t3, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143188) {
            ctx->pc = 0x142E3Cu;
            return;
        }
    }
    ctx->pc = 0x143190u;
label_143190:
    // 0x143190: 0x24620030  addiu       $v0, $v1, 0x30
    ctx->pc = 0x143190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
label_143194:
    // 0x143194: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x143194u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x143198: 0x3e00008  jr          $ra
    ctx->pc = 0x143198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14319Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143198u;
        // 0x14319c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x143198u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1431A0u;
}
