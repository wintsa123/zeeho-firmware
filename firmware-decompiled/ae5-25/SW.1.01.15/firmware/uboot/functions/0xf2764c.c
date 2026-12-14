// 功能：从配置区 0xf72de4 +0x6a、配置区 0xf72de4 +0x6c 读取半字并按参数顺序写入输出指针。
// 名称：FUN_00f2764c
// 地址：0xf2764c
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f2764c(undefined2 *param_1,undefined2 *param_2)

{
  int iVar1;

  iVar1 = DAT_00f27664;
  *param_1 = *(undefined2 *)(DAT_00f27664 + 0x6a);
  *param_2 = *(undefined2 *)(iVar1 + 0x6c);
  return;
}
