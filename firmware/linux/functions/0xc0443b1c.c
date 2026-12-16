// 功能：将纳秒换算为以 USER_HZ 为单位的 clock_t，用于进程时间统计输出
// 名称：nsec_to_clock_t
// 地址：0xc0443b1c
// 组件：Linux
// 反编译器：Ghidra 12.2

ulonglong nsec_to_clock_t(uint param_1,uint param_2)

{
  ulonglong uVar1;
  uint uVar2;
  uint uVar3;

  uVar1 = (ulonglong)param_1 * 0xd6bf94d5 + ((ulonglong)param_1 * 0xe57a42bd >> 0x20);
  uVar2 = (uint)(uVar1 >> 0x20);
  uVar3 = (uint)((ulonglong)param_2 * 0xe57a42bd + (uVar1 & 0xffffffff) >> 0x20);
  return (ulonglong)param_2 * 0xd6bf94d5 + (ulonglong)CONCAT14(CARRY4(uVar3,uVar2),uVar3 + uVar2) >>
         0x17;
}
