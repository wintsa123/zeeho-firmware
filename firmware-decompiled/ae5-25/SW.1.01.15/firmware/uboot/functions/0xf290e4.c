// 功能：从配置区 0xf72de4 +0x54、配置区 0xf72de4 +0x58、配置区 0xf72de4 +0x5c 读取一个字节和两个字并按参数顺序写入输出指针。
// 名称：FUN_00f290e4
// 地址：0xf290e4
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f290e4(undefined1 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;

  iVar1 = DAT_00f29104;
  *param_1 = *(undefined1 *)(DAT_00f29104 + 0x54);
  *param_2 = *(undefined4 *)(iVar1 + 0x58);
  *param_3 = *(undefined4 *)(iVar1 + 0x5c);
  return;
}
