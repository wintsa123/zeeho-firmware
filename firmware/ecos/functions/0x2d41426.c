// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d40e98、FUN_ram_02d34cde，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d41426
// 地址：0x2d41426
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d41426(short *param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  iVar2 = FUN_ram_02d40e98(param_1,param_1,param_2);
  iVar5 = 0;
  uVar4 = iVar2 + 1;
  for (uVar1 = uVar4; (uVar1 & 0x80000000) == 0; uVar1 = uVar1 << 1 | 1) {
    iVar5 = iVar5 + 1;
  }
  iVar5 = 0x1f - iVar5 >> 1;
  if (iVar5 < 8) {
    iVar2 = uVar4 << ((7 - iVar5) * 2 & 0x1fU);
  }
  else {
    iVar2 = (int)uVar4 >> ((iVar5 + -7) * 2 & 0x1fU);
  }
  iVar2 = FUN_ram_02d34cde(iVar2);
  for (iVar3 = 0; iVar3 < param_2; iVar3 = iVar3 + 1) {
    *param_1 = (short)(((1 << (iVar5 + 1U & 0x1f)) >> 1) +
                       (int)(short)(iVar2 * param_3 + 0x4000 >> 0xf) * (int)*param_1 >>
                      (iVar5 + 1U & 0x1f));
    param_1 = param_1 + 1;
  }
  return;
}
