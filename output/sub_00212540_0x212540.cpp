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

// Function: sub_00212540
// Address: 0x212540 - 0x212830
void sub_00212540_0x212540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00212540_0x212540");
#endif

    switch (ctx->pc) {
        case 0x212574u: goto label_212574;
        case 0x2125c0u: goto label_2125c0;
        case 0x2125e0u: goto label_2125e0;
        case 0x212658u: goto label_212658;
        case 0x212740u: goto label_212740;
        case 0x21275cu: goto label_21275c;
        case 0x212778u: goto label_212778;
        default: break;
    }

    ctx->pc = 0x212540u;

    // 0x212540: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x212540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x212544: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x212544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x212548: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x212548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x21254c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x21254cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x212550: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x212550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x212554: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x212554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x212558: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x212558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x21255c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21255cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x212560: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x212560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x212564: 0xa7a40080  sh          $a0, 0x80($sp)
    ctx->pc = 0x212564u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 128), (uint16_t)GPR_U32(ctx, 4));
    // 0x212568: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x212568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21256c: 0xc085acc  jal         func_216B30
    ctx->pc = 0x21256Cu;
    SET_GPR_U32(ctx, 31, 0x212574u);
    ctx->pc = 0x216B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216B30u, 0x21256Cu, 0x212574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212574u;
label_212574:
    // 0x212574: 0x3c120028  lui         $s2, 0x28
    ctx->pc = 0x212574u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)40 << 16));
    // 0x212578: 0x26521860  addiu       $s2, $s2, 0x1860
    ctx->pc = 0x212578u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 6240));
    // 0x21257c: 0x87a20080  lh          $v0, 0x80($sp)
    ctx->pc = 0x21257cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x212580: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x212580u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x212584: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x212584u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x212588: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x212588u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21258c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21258cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x212590: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x212590u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x212594: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x212594u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x212598: 0x2442e970  addiu       $v0, $v0, -0x1690
    ctx->pc = 0x212598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961520));
    // 0x21259c: 0x439821  addu        $s3, $v0, $v1
    ctx->pc = 0x21259cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2125a0: 0x86420448  lh          $v0, 0x448($s2)
    ctx->pc = 0x2125a0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 1096)));
    // 0x2125a4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2125a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2125a8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2125a8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2125ac: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2125ACu;
    {
        const bool branch_taken_0x2125ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2125ac) {
            ctx->pc = 0x2125C0u;
            goto label_2125c0;
        }
    }
    ctx->pc = 0x2125B4u;
    // 0x2125b4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2125b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2125b8: 0x1000008f  b           . + 4 + (0x8F << 2)
    ctx->pc = 0x2125B8u;
    {
        const bool branch_taken_0x2125b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2125b8) {
            ctx->pc = 0x2127F8u;
            goto label_2127f8;
        }
    }
    ctx->pc = 0x2125C0u;
label_2125c0:
    // 0x2125c0: 0x87a20080  lh          $v0, 0x80($sp)
    ctx->pc = 0x2125c0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2125c4: 0xa78292f0  sh          $v0, -0x6D10($gp)
    ctx->pc = 0x2125c4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939376), (uint16_t)GPR_U32(ctx, 2));
    // 0x2125c8: 0x26540064  addiu       $s4, $s2, 0x64
    ctx->pc = 0x2125c8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 100));
    // 0x2125cc: 0x2655006c  addiu       $s5, $s2, 0x6C
    ctx->pc = 0x2125ccu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 108));
    // 0x2125d0: 0x26560074  addiu       $s6, $s2, 0x74
    ctx->pc = 0x2125d0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), 116));
    // 0x2125d4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2125d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2125d8: 0xc084454  jal         func_211150
    ctx->pc = 0x2125D8u;
    SET_GPR_U32(ctx, 31, 0x2125E0u);
    ctx->pc = 0x211150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x211150u, 0x2125D8u, 0x2125E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2125E0u;
label_2125e0:
    // 0x2125e0: 0x86620000  lh          $v0, 0x0($s3)
    ctx->pc = 0x2125e0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2125e4: 0xa6820000  sh          $v0, 0x0($s4)
    ctx->pc = 0x2125e4u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x2125e8: 0x86620002  lh          $v0, 0x2($s3)
    ctx->pc = 0x2125e8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x2125ec: 0xa6820002  sh          $v0, 0x2($s4)
    ctx->pc = 0x2125ecu;
    WRITE16(ADD32(GPR_U32(ctx, 20), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x2125f0: 0x96620004  lhu         $v0, 0x4($s3)
    ctx->pc = 0x2125f0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x2125f4: 0xa6820004  sh          $v0, 0x4($s4)
    ctx->pc = 0x2125f4u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x2125f8: 0x96620006  lhu         $v0, 0x6($s3)
    ctx->pc = 0x2125f8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 6)));
    // 0x2125fc: 0xa6820006  sh          $v0, 0x6($s4)
    ctx->pc = 0x2125fcu;
    WRITE16(ADD32(GPR_U32(ctx, 20), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x212600: 0x92620008  lbu         $v0, 0x8($s3)
    ctx->pc = 0x212600u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x212604: 0xa2420470  sb          $v0, 0x470($s2)
    ctx->pc = 0x212604u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1136), (uint8_t)GPR_U32(ctx, 2));
    // 0x212608: 0x92620009  lbu         $v0, 0x9($s3)
    ctx->pc = 0x212608u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 9)));
    // 0x21260c: 0xa2420471  sb          $v0, 0x471($s2)
    ctx->pc = 0x21260cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1137), (uint8_t)GPR_U32(ctx, 2));
    // 0x212610: 0x9262000a  lbu         $v0, 0xA($s3)
    ctx->pc = 0x212610u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 10)));
    // 0x212614: 0xa2420472  sb          $v0, 0x472($s2)
    ctx->pc = 0x212614u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1138), (uint8_t)GPR_U32(ctx, 2));
    // 0x212618: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x212618u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x21261c: 0x90222030  lbu         $v0, 0x2030($at)
    ctx->pc = 0x21261cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x282030u));
    // 0x212620: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x212620u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x212624: 0xa6420430  sh          $v0, 0x430($s2)
    ctx->pc = 0x212624u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 1072), (uint16_t)GPR_U32(ctx, 2));
    // 0x212628: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x212628u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x21262c: 0x90222031  lbu         $v0, 0x2031($at)
    ctx->pc = 0x21262cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x282031u));
    // 0x212630: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x212630u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x212634: 0xa6420432  sh          $v0, 0x432($s2)
    ctx->pc = 0x212634u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 1074), (uint16_t)GPR_U32(ctx, 2));
    // 0x212638: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x212638u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x21263c: 0x90222032  lbu         $v0, 0x2032($at)
    ctx->pc = 0x21263cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x282032u));
    // 0x212640: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x212640u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x212644: 0xa6420434  sh          $v0, 0x434($s2)
    ctx->pc = 0x212644u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 1076), (uint16_t)GPR_U32(ctx, 2));
    // 0x212648: 0x26510024  addiu       $s1, $s2, 0x24
    ctx->pc = 0x212648u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
    // 0x21264c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x21264cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212650: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x212650u;
    {
        const bool branch_taken_0x212650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x212650) {
            ctx->pc = 0x21271Cu;
            goto label_21271c;
        }
    }
    ctx->pc = 0x212658u;
label_212658:
    // 0x212658: 0x93838630  lbu         $v1, -0x79D0($gp)
    ctx->pc = 0x212658u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936112)));
    // 0x21265c: 0xa2430470  sb          $v1, 0x470($s2)
    ctx->pc = 0x21265cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1136), (uint8_t)GPR_U32(ctx, 3));
    // 0x212660: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x212660u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x212664: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x212664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x212668: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x212668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x21266c: 0xa0430018  sb          $v1, 0x18($v0)
    ctx->pc = 0x21266cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 24), (uint8_t)GPR_U32(ctx, 3));
    // 0x212670: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x212670u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x212674: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x212674u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x212678: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x212678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x21267c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x21267cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x212680: 0xa043000c  sb          $v1, 0xC($v0)
    ctx->pc = 0x212680u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 12), (uint8_t)GPR_U32(ctx, 3));
    // 0x212684: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x212684u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x212688: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x212688u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x21268c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x21268cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x212690: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x212690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x212694: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x212694u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x212698: 0x93838634  lbu         $v1, -0x79CC($gp)
    ctx->pc = 0x212698u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936116)));
    // 0x21269c: 0xa2430471  sb          $v1, 0x471($s2)
    ctx->pc = 0x21269cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1137), (uint8_t)GPR_U32(ctx, 3));
    // 0x2126a0: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x2126a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2126a4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2126a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2126a8: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2126a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2126ac: 0xa0430019  sb          $v1, 0x19($v0)
    ctx->pc = 0x2126acu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 25), (uint8_t)GPR_U32(ctx, 3));
    // 0x2126b0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x2126b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2126b4: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x2126b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2126b8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2126b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2126bc: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2126bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2126c0: 0xa043000d  sb          $v1, 0xD($v0)
    ctx->pc = 0x2126c0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x2126c4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x2126c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2126c8: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x2126c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2126cc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2126ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2126d0: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2126d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2126d4: 0xa0430001  sb          $v1, 0x1($v0)
    ctx->pc = 0x2126d4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x2126d8: 0x93838638  lbu         $v1, -0x79C8($gp)
    ctx->pc = 0x2126d8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936120)));
    // 0x2126dc: 0xa2430472  sb          $v1, 0x472($s2)
    ctx->pc = 0x2126dcu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1138), (uint8_t)GPR_U32(ctx, 3));
    // 0x2126e0: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x2126e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2126e4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2126e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2126e8: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2126e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2126ec: 0xa043001a  sb          $v1, 0x1A($v0)
    ctx->pc = 0x2126ecu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 26), (uint8_t)GPR_U32(ctx, 3));
    // 0x2126f0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x2126f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2126f4: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x2126f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2126f8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2126f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2126fc: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2126fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x212700: 0xa043000e  sb          $v1, 0xE($v0)
    ctx->pc = 0x212700u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 14), (uint8_t)GPR_U32(ctx, 3));
    // 0x212704: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x212704u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x212708: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x212708u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x21270c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x21270cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x212710: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x212710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x212714: 0xa0430002  sb          $v1, 0x2($v0)
    ctx->pc = 0x212714u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x212718: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x212718u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_21271c:
    // 0x21271c: 0x0  nop
    ctx->pc = 0x21271cu;
    // NOP
    // 0x212720: 0x2a020004  slti        $v0, $s0, 0x4
    ctx->pc = 0x212720u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x212724: 0x1440ffcc  bnez        $v0, . + 4 + (-0x34 << 2)
    ctx->pc = 0x212724u;
    {
        const bool branch_taken_0x212724 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x212724) {
            ctx->pc = 0x212658u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_212658;
        }
    }
    ctx->pc = 0x21272Cu;
    // 0x21272c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x21272cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212730: 0x9265000b  lbu         $a1, 0xB($s3)
    ctx->pc = 0x212730u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 11)));
    // 0x212734: 0x9266000c  lbu         $a2, 0xC($s3)
    ctx->pc = 0x212734u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x212738: 0xc084730  jal         func_211CC0
    ctx->pc = 0x212738u;
    SET_GPR_U32(ctx, 31, 0x212740u);
    ctx->pc = 0x211CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x211CC0u, 0x212738u, 0x212740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212740u;
label_212740:
    // 0x212740: 0x8662000e  lh          $v0, 0xE($s3)
    ctx->pc = 0x212740u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 14)));
    // 0x212744: 0xa6420446  sh          $v0, 0x446($s2)
    ctx->pc = 0x212744u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 1094), (uint16_t)GPR_U32(ctx, 2));
    // 0x212748: 0x96620016  lhu         $v0, 0x16($s3)
    ctx->pc = 0x212748u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 22)));
    // 0x21274c: 0xa64203ba  sh          $v0, 0x3BA($s2)
    ctx->pc = 0x21274cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 954), (uint16_t)GPR_U32(ctx, 2));
    // 0x212750: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x212750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212754: 0xc0844f8  jal         func_2113E0
    ctx->pc = 0x212754u;
    SET_GPR_U32(ctx, 31, 0x21275Cu);
    ctx->pc = 0x2113E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2113E0u, 0x212754u, 0x21275Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21275Cu;
label_21275c:
    // 0x21275c: 0x93829394  lbu         $v0, -0x6C6C($gp)
    ctx->pc = 0x21275cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939540)));
    // 0x212760: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x212760u;
    {
        const bool branch_taken_0x212760 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x212760) {
            ctx->pc = 0x212778u;
            goto label_212778;
        }
    }
    ctx->pc = 0x212768u;
    // 0x212768: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x212768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21276c: 0xa642044c  sh          $v0, 0x44C($s2)
    ctx->pc = 0x21276cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 1100), (uint16_t)GPR_U32(ctx, 2));
    // 0x212770: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x212770u;
    {
        const bool branch_taken_0x212770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x212770) {
            ctx->pc = 0x212780u;
            goto label_212780;
        }
    }
    ctx->pc = 0x212778u;
label_212778:
    // 0x212778: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x212778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x21277c: 0xa642044c  sh          $v0, 0x44C($s2)
    ctx->pc = 0x21277cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 1100), (uint16_t)GPR_U32(ctx, 2));
label_212780:
    // 0x212780: 0xa7809304  sh          $zero, -0x6CFC($gp)
    ctx->pc = 0x212780u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939396), (uint16_t)GPR_U32(ctx, 0));
    // 0x212784: 0xa7809318  sh          $zero, -0x6CE8($gp)
    ctx->pc = 0x212784u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939416), (uint16_t)GPR_U32(ctx, 0));
    // 0x212788: 0xa7809310  sh          $zero, -0x6CF0($gp)
    ctx->pc = 0x212788u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939408), (uint16_t)GPR_U32(ctx, 0));
    // 0x21278c: 0xa7809320  sh          $zero, -0x6CE0($gp)
    ctx->pc = 0x21278cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939424), (uint16_t)GPR_U32(ctx, 0));
    // 0x212790: 0x87a20080  lh          $v0, 0x80($sp)
    ctx->pc = 0x212790u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x212794: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x212794u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x212798: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x212798u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21279c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x21279cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2127a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2127a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2127a4: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x2127a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2127a8: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x2127a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x2127ac: 0x2442e970  addiu       $v0, $v0, -0x1690
    ctx->pc = 0x2127acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961520));
    // 0x2127b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2127b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2127b4: 0x8442001c  lh          $v0, 0x1C($v0)
    ctx->pc = 0x2127b4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x2127b8: 0xa78292f8  sh          $v0, -0x6D08($gp)
    ctx->pc = 0x2127b8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939384), (uint16_t)GPR_U32(ctx, 2));
    // 0x2127bc: 0xa7829300  sh          $v0, -0x6D00($gp)
    ctx->pc = 0x2127bcu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939392), (uint16_t)GPR_U32(ctx, 2));
    // 0x2127c0: 0x87a20080  lh          $v0, 0x80($sp)
    ctx->pc = 0x2127c0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2127c4: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2127c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2127c8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2127c8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2127cc: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2127ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2127d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2127d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2127d4: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x2127d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2127d8: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x2127d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x2127dc: 0x2442e970  addiu       $v0, $v0, -0x1690
    ctx->pc = 0x2127dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961520));
    // 0x2127e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2127e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2127e4: 0x8442001e  lh          $v0, 0x1E($v0)
    ctx->pc = 0x2127e4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 30)));
    // 0x2127e8: 0xa78292f4  sh          $v0, -0x6D0C($gp)
    ctx->pc = 0x2127e8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939380), (uint16_t)GPR_U32(ctx, 2));
    // 0x2127ec: 0xa78292fc  sh          $v0, -0x6D04($gp)
    ctx->pc = 0x2127ecu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939388), (uint16_t)GPR_U32(ctx, 2));
    // 0x2127f0: 0xa2400524  sb          $zero, 0x524($s2)
    ctx->pc = 0x2127f0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1316), (uint8_t)GPR_U32(ctx, 0));
    // 0x2127f4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x2127f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2127f8:
    // 0x2127f8: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x2127f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2127fc: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2127fcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x212800: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x212800u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x212804: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x212804u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x212808: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x212808u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21280c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x21280cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x212810: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x212810u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x212814: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x212814u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x212818: 0x27bd0090  addiu       $sp, $sp, 0x90
    ctx->pc = 0x212818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x21281c: 0x3e00008  jr          $ra
    ctx->pc = 0x21281Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21281Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x212824u;
    // 0x212824: 0x0  nop
    ctx->pc = 0x212824u;
    // NOP
    // 0x212828: 0x0  nop
    ctx->pc = 0x212828u;
    // NOP
    // 0x21282c: 0x0  nop
    ctx->pc = 0x21282cu;
    // NOP
    ctx->pc = 0x212830u;
}
