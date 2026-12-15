// 功能：将 64 位 jiffies 按每 tick 纳秒数换算为纳秒时间
// 名称：jiffies64_to_nsecs
// 地址：0xc04436d4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 jiffies64_to_nsecs(uint param_1,int param_2)

{
  return CONCAT44(param_2 * 10000000 + (int)((ulonglong)param_1 * 10000000 >> 0x20),
                  (int)((ulonglong)param_1 * 10000000));
}
