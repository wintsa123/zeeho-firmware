// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e04190、FUN_ram_02e04174，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e04764
// 地址：0x2e04764
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e04764(int param_1)

{
  int iVar1;
  char *pcVar2;
  short sVar3;

  iVar1 = FUN_ram_02e04190(param_1,1);
  if (iVar1 == 0) {
    sVar3 = -1;
  }
  else {
    sVar3 = *(short *)(iVar1 + 0x28);
  }
  iVar1 = param_1 + 8;
  while (iVar1 = FUN_ram_02e04174(param_1 + 8,iVar1,0x4d445052), iVar1 != 0) {
    pcVar2 = *(char **)(iVar1 + 0x3c);
    if ((((int)pcVar2[1] << 0x10 | (int)*pcVar2 << 0x18 | (int)pcVar2[3] | (int)pcVar2[2] << 8) ==
         0x76696465) && ((sVar3 == -1 || (*(short *)(iVar1 + 0x16) == sVar3)))) break;
  }
  return;
}
