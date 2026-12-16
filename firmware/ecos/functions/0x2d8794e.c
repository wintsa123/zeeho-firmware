// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xfffff、0x7fffffff。
// 名称：FUN_ram_02d8794e
// 地址：0x2d8794e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d8794e(int param_1,undefined4 param_2,undefined4 param_3,uint param_4,
                     undefined4 param_5,undefined1 param_6,ushort param_7,uint param_8)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x14);
  *(char *)(iVar1 + 0x9d) = (char)param_2;
  *(char *)(iVar1 + 0x9e) = (char)((uint)param_3 >> 8);
  *(char *)(iVar1 + 0x9f) = (char)param_3;
  *(char *)(iVar1 + 0x9b) = (char)param_4;
  param_8 = param_8 & 0xfffff;
  *(char *)(iVar1 + 0xa0) = (char)((uint)param_5 >> 0x18);
  *(char *)(iVar1 + 0xa1) = (char)((uint)param_5 >> 0x10);
  *(char *)(iVar1 + 0xa2) = (char)((uint)param_5 >> 8);
  *(byte *)(iVar1 + 0xa5) = (byte)(param_8 >> 0x10) | (byte)(((param_7 & 0xf) << 0x14) >> 0x10);
  *(char *)(iVar1 + 0xa7) = (char)param_8;
  *(char *)(iVar1 + 0x98) = (char)(param_4 >> 0x18);
  *(char *)(iVar1 + 0x99) = (char)(param_4 >> 0x10);
  *(char *)(iVar1 + 0x9c) = (char)((uint)param_2 >> 8);
  *(char *)(iVar1 + 0xa3) = (char)param_5;
  *(undefined1 *)(iVar1 + 0xa4) = param_6;
  *(char *)(iVar1 + 0xa6) = (char)(param_8 >> 8);
  *(char *)(iVar1 + 0x9a) = (char)(param_4 >> 8);
  *(uint *)(iVar1 + 0xa8) = param_4 & 0x7fffffff;
  return;
}
