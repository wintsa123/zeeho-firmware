// 功能：读取 0x9c008004 的位 4–7，以字节写入输出指针。
// 名称：FUN_00f245d4
// 地址：0xf245d4
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f245d4(undefined1 *param_1)

{
  *param_1 = (char)((*(uint *)(DAT_00f245ec + 0x1004) & 0xff) >> 4);
  return;
}
