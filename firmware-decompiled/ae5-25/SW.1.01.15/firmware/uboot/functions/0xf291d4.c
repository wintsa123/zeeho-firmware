// 功能：读取配置区 0xf72de4 偏移 0xa4 到 0xb4 的五个字，分别把低半字写入五个输出指针。
// 名称：FUN_00f291d4
// 地址：0xf291d4
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f291d4(undefined2 *param_1,undefined2 *param_2,undefined2 *param_3,undefined2 *param_4,
                 undefined2 *param_5)

{
  int iVar1;

  iVar1 = DAT_00f2920c;
  *param_1 = (short)*(undefined4 *)(DAT_00f2920c + 0xa4);
  *param_2 = (short)*(undefined4 *)(iVar1 + 0xa8);
  *param_3 = (short)*(undefined4 *)(iVar1 + 0xac);
  *param_4 = (short)*(undefined4 *)(iVar1 + 0xb0);
  *param_5 = (short)*(undefined4 *)(iVar1 + 0xb4);
  return;
}
