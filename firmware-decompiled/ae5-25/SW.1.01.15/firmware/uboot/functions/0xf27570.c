// 功能：将四个半字分别保存到 0xf72de4 偏移 0x60、0x6e、0x68、0x76，减一并取低 16 位后尾跳 0xf22e6c。
// 名称：FUN_00f27570
// 地址：0xf27570
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f27570(short param_1,short param_2,short param_3,short param_4)

{
  int iVar1;

  iVar1 = DAT_00f275a8;
  *(short *)(DAT_00f275a8 + 0x60) = param_1;
  *(short *)(iVar1 + 0x6e) = param_2;
  *(short *)(iVar1 + 0x68) = param_3;
  *(short *)(iVar1 + 0x76) = param_4;
  FUN_00f22e6c(param_1 + -1,param_2 + -1,param_3 + -1,param_4 + -1);
  return;
}
