#ifndef BIT_OPER_H
#define BIT_OPER_H
/** Standard-C not support binary integer before C23 **/
#define Set7 (0x1U << 7U)
#define Set6 (0x1U << 6U)
#define Set5 (0x1U << 5U)
#define Set4 (0x1U << 4U)
#define Set3 (0x1U << 3U)
#define Set2 (0x1U << 2U)
#define Set1 (0x1U << 1U)
#define Set0 (0x1U << 0U)

#define ReSet7 (0xFFU & ~(Set7))
#define ReSet6 (0xFFU & ~(Set6))
#define ReSet5 (0xFFU & ~(Set5))
#define ReSet4 (0xFFU & ~(Set4))
#define ReSet3 (0xFFU & ~(Set3))
#define ReSet2 (0xFFU & ~(Set2))
#define ReSet1 (0xFFU & ~(Set1))
#define ReSet0 (0xFFU & ~(Set0))

#define SetBit(operand,bitNum) (((operand) |= (bitNum)))
#define ResetBit(operand,bitNum) (((operand) &= (bitNum)))
#endif
