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

// Function: sub_0025A4D0
// Address: 0x25a4d0 - 0x25a5a0
void sub_0025A4D0_0x25a4d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025A4D0_0x25a4d0");
#endif

    ctx->pc = 0x25a4d0u;

    // 0x25a4d0: 0x0  nop
    ctx->pc = 0x25a4d0u;
    // NOP
    // 0x25a4d4: 0x0  nop
    ctx->pc = 0x25a4d4u;
    // NOP
    // 0x25a4d8: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25a4d8u;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
    // 0x25a4dc: 0x0  nop
    ctx->pc = 0x25a4dcu;
    // NOP
    // 0x25a4e0: 0x0  nop
    ctx->pc = 0x25a4e0u;
    // NOP
    // 0x25a4e4: 0x0  nop
    ctx->pc = 0x25a4e4u;
    // NOP
    // 0x25a4e8: 0x0  nop
    ctx->pc = 0x25a4e8u;
    // NOP
    // 0x25a4ec: 0x3f800000  .word       0x3F800000                   # lui         $zero, 0x0 # 03800000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x25a4ecu;
    SET_GPR_S32(ctx, 0, (int32_t)((uint32_t)0 << 16));
    // 0x25a4f0: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25a4f0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25A4F0 raw=0x00000001");
    // 0x25a4f4: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25a4f4u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25A4F4 raw=0x00000001");
    // 0x25a4f8: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25a4f8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25A4F8 raw=0x00000001");
    // 0x25a4fc: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25a4fcu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25A4FC raw=0x00000001");
    // 0x25a500: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25a500u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25A500 raw=0x00000001");
    // 0x25a504: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25a504u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25A504 raw=0x00000001");
    // 0x25a508: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25a508u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25A508 raw=0x00000001");
    // 0x25a50c: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25a50cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25A50C raw=0x00000001");
    // 0x25a510: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25a510u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25A510 raw=0x00000001");
    // 0x25a514: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25a514u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25A514 raw=0x00000001");
    // 0x25a518: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25a518u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25A518 raw=0x00000001");
    // 0x25a51c: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25a51cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25A51C raw=0x00000001");
    // 0x25a520: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25a520u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25A520 raw=0x00000001");
    // 0x25a524: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25a524u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25A524 raw=0x00000001");
    // 0x25a528: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25a528u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25A528 raw=0x00000001");
    // 0x25a52c: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25a52cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25A52C raw=0x00000001");
    // 0x25a530: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25a530u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25A530 raw=0x00000001");
    // 0x25a534: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25a534u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25A534 raw=0x00000001");
    // 0x25a538: 0x400  sll         $zero, $zero, 16
    ctx->pc = 0x25a538u;
    
    // 0x25a53c: 0x400  sll         $zero, $zero, 16
    ctx->pc = 0x25a53cu;
    
    // 0x25a540: 0x400  sll         $zero, $zero, 16
    ctx->pc = 0x25a540u;
    
    // 0x25a544: 0x400  sll         $zero, $zero, 16
    ctx->pc = 0x25a544u;
    
    // 0x25a548: 0x10  mfhi        $zero
    ctx->pc = 0x25a548u;
    SET_GPR_U64(ctx, 0, ctx->hi);
    // 0x25a54c: 0x10  mfhi        $zero
    ctx->pc = 0x25a54cu;
    SET_GPR_U64(ctx, 0, ctx->hi);
    // 0x25a550: 0x10  mfhi        $zero
    ctx->pc = 0x25a550u;
    SET_GPR_U64(ctx, 0, ctx->hi);
    // 0x25a554: 0x10  mfhi        $zero
    ctx->pc = 0x25a554u;
    SET_GPR_U64(ctx, 0, ctx->hi);
    // 0x25a558: 0x10  mfhi        $zero
    ctx->pc = 0x25a558u;
    SET_GPR_U64(ctx, 0, ctx->hi);
    // 0x25a55c: 0x1  .word       0x00000001                   # INVALID     $zero, $zero, 0x1 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25a55cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1 at 0x25A55C raw=0x00000001");
    // 0x25a560: 0x10004ff  .word       0x010004FF                   # dsra32      $zero, $zero, 19 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25a560u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 19));
    // 0x25a564: 0x1000302  .word       0x01000302                   # srl         $zero, $zero, 12 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25a564u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 12));
    // 0x25a568: 0x1000302  .word       0x01000302                   # srl         $zero, $zero, 12 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25a568u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 12));
    // 0x25a56c: 0x1000302  .word       0x01000302                   # srl         $zero, $zero, 12 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25a56cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 12));
    // 0x25a570: 0x1000302  .word       0x01000302                   # srl         $zero, $zero, 12 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25a570u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 12));
    // 0x25a574: 0x1000302  .word       0x01000302                   # srl         $zero, $zero, 12 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25a574u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 12));
    // 0x25a578: 0x4040302  .word       0x04040302                   # INVALID     $zero, $a0, 0x302 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x25a578u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x25A578 raw=0x04040302");
    // 0x25a57c: 0x0  nop
    ctx->pc = 0x25a57cu;
    // NOP
    // 0x25a580: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25a580u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x25a584: 0x100ffff  .word       0x0100FFFF                   # dsra32      $ra, $zero, 31 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25a584u;
    SET_GPR_S64(ctx, 31, GPR_S64(ctx, 0) >> (32 + 31));
    // 0x25a588: 0x1000302  .word       0x01000302                   # srl         $zero, $zero, 12 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25a588u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 12));
    // 0x25a58c: 0x1000302  .word       0x01000302                   # srl         $zero, $zero, 12 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25a58cu;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 12));
    // 0x25a590: 0x1000302  .word       0x01000302                   # srl         $zero, $zero, 12 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25a590u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 0), 12));
    // 0x25a594: 0xffff0302  sd          $ra, 0x302($ra)
    ctx->pc = 0x25a594u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 770), GPR_U64(ctx, 31));
    // 0x25a598: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25a598u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    // 0x25a59c: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x25a59cu;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
    ctx->pc = 0x25a5a0u;
}
