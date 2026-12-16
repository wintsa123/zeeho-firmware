// 功能：初始化 cdrom_command。
// 名称：init_cdrom_command
// 地址：0xc05b5a98
// 组件：Linux
// 反编译器：Ghidra 12.2

void init_cdrom_command(int param_1,int param_2,int param_3,undefined4 param_4)

{
  __memzero(param_1,0x2c,param_3,param_4,param_4);
  if ((param_2 != 0) && (param_3 != 0)) {
    __memzero(param_2,param_3);
  }
  *(int *)(param_1 + 0xc) = param_2;
  *(int *)(param_1 + 0x10) = param_3;
  *(char *)(param_1 + 0x1c) = (char)param_4;
  *(undefined4 *)(param_1 + 0x24) = 700;
  return;
}
