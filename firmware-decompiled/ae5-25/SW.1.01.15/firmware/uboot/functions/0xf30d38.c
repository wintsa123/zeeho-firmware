// 功能：CFCP 的 protocol_frame.LEN 字段检查按有符号半字比较，小于 512 返回 1，其他情况返回 0。
// 名称：FUN_00f30d38
// 地址：0xf30d38
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

bool FUN_00f30d38(short *param_1)

{
  return *param_1 < 0x200;
}
