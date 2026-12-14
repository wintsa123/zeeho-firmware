// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57e6c，使用字符串 "FAT32"，并访问全局量 DAT_00f6b83d，根据条件分支处理。
// 名称：FUN_00f34a0c
// 地址：0xf34a0c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f34a0c(int param_1)

{
  int iVar1;
  uint uVar2;

  if ((*(char *)(param_1 + 0x1fe) != 'U') || (*(char *)(param_1 + 0x1ff) != -0x56)) {
    return 0xffffffff;
  }
  if ((*(byte *)(param_1 + 0x1be) & 0x7f) == 0) {
    return *(byte *)(param_1 + 0x1be) & 0x7f;
  }
  iVar1 = FUN_00f57e6c(param_1 + 0x36,&DAT_00f6b83d,3);
  if (iVar1 == 0) {
    return 1;
  }
  iVar1 = FUN_00f57e6c(param_1 + 0x52,"FAT32",5);
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
