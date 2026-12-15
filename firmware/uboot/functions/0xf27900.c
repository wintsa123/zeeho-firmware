// 功能：从配置区 0xf72de4 +0x86、配置区 0xf72de4 +0x87 读取字节并按参数顺序写入输出指针。
// 名称：FUN_00f27900
// 地址：0xf27900
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f27900(undefined1 *param_1,undefined1 *param_2)

{
  int iVar1;

  iVar1 = DAT_00f27918;
  *param_1 = *(undefined1 *)(DAT_00f27918 + 0x86);
  *param_2 = *(undefined1 *)(iVar1 + 0x87);
  return;
}
