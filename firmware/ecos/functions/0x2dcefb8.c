// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d2989c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02dcefb8
// 地址：0x2dcefb8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dcefb8(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;

  piVar4 = (int *)(param_2 + 0x23c);
  iVar3 = param_2 + 0xc;
  for (uVar2 = 0; uVar2 < *(uint *)(param_2 + 8); uVar2 = uVar2 + 1) {
    iVar1 = *piVar4;
    piVar4 = piVar4 + 1;
    if (iVar1 != 0) {
      FUN_ram_02d2989c(iVar3,1);
    }
    iVar3 = iVar3 + 0x14;
  }
  return;
}
