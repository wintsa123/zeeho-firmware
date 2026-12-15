// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6df3c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e6d982
// 地址：0x2e6d982
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6d982(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int unaff_gp;

  uVar1 = *(uint *)(unaff_gp + 0x5f30);
  if ((int)uVar1 < 1) {
    uVar1 = 0xe1000;
  }
  iVar5 = *param_1;
  do {
  } while ((*(uint *)(iVar5 + 4) >> 6 & 1) == 0);
  iVar2 = FUN_ram_02e6df3c();
  uVar4 = uVar1 >> 1;
  iVar3 = FUN_ram_02e6df3c();
  *(uint *)(iVar5 + 0x14) =
       ((iVar2 + uVar4) / uVar1 & 0xf) << 0xc | ((iVar3 + uVar4) / uVar1 >> 4 & 0xff) - 1;
  iVar2 = *param_1;
  iVar5 = FUN_ram_02e6df3c();
  *(uint *)(iVar2 + 0x18) = (iVar5 + uVar4) / uVar1 >> 0xc;
  return;
}
