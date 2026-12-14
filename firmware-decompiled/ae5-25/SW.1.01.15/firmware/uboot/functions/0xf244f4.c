// 功能：读取 0x9c008000 的位 4–7，以字节写入输出指针。
// 名称：FUN_00f244f4
// 地址：0xf244f4
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f244f4(undefined1 *param_1)

{
  *param_1 = (char)((*(uint *)(DAT_00f2450c + 0x1000) & 0xff) >> 4);
  return;
}
