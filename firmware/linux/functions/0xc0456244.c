// 功能：交换两个 pid 值的相邻比特位后相减，为 cgroup pid 列表生成排序比较结果。
// 名称：fried_cmppid
// 地址：0xc0456244
// 组件：Linux
// 反编译器：Ghidra 12.2

int fried_cmppid(uint *param_1,uint *param_2)

{
  return ((*param_1 & 0x55555555) << 1 | *param_1 >> 1 & 0x55555555) -
         (*param_2 >> 1 & 0x55555555 | (*param_2 & 0x55555555) << 1);
}
