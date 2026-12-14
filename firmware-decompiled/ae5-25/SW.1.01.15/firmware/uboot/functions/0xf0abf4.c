// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57ed8，操作全局量 DAT_00f5d562，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f0abf4
// 地址：0xf0abf4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f0abf4(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_00f57ed8();
  if ((iVar1 < 3) || (*(char *)(param_1 + iVar1 + -2) != '.')) {
    return param_2;
  }
  uVar2 = *(byte *)(param_1 + iVar1 + -1) - 0x62 & 0xff;
  if (uVar2 < 0x16) {
    return (int)(char)(&DAT_00f5d562)[uVar2];
  }
  return -1;
}
