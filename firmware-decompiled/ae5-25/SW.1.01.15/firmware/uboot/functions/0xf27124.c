// 功能：读取 0x9c000204 位 12 至 15，左移一位后以字节输出。
// 名称：FUN_00f27124
// 地址：0xf27124
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f27124(undefined1 *param_1)

{
  *param_1 = (char)(((_DAT_9c000204 & 0xffff) >> 0xc) << 1);
  return;
}
