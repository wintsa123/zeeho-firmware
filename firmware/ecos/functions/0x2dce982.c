// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d2989c、FUN_ram_02d10b6c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02dce982
// 地址：0x2dce982
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dce982(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int unaff_gp;

  iVar3 = *(int *)(param_1 + 8);
  uVar1 = 0;
  puVar4 = (undefined4 *)(param_1 + (iVar3 + 0x8e) * 4);
  uVar2 = *(uint *)(unaff_gp + -0x1fd68);
  if (param_2 <= *(uint *)(unaff_gp + -0x1fd68)) {
    uVar2 = param_2;
  }
  for (; uVar1 != uVar2; uVar1 = uVar1 + 1) {
    iVar5 = param_1 + (iVar3 - uVar1) * 0x14 + -8;
    FUN_ram_02d2989c(iVar5,1);
    FUN_ram_02d10b6c(iVar5,0,0x14);
    *puVar4 = 0;
    puVar4 = puVar4 + -1;
  }
  return;
}
