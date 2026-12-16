// 功能：批量原始写多寄存器：把 reg/val 序列转为原始写缓冲并调用底层 raw write。
// 名称：_regmap_raw_multi_reg_write
// 地址：0xc058c6bc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 _regmap_raw_multi_reg_write(int param_1,undefined4 *param_2,int param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  undefined4 uVar9;

  iVar6 = *(int *)(param_1 + 0x28) + *(int *)(param_1 + 0x2c);
  iVar7 = iVar6 + *(int *)(param_1 + 0x30);
  iVar3 = param_3 * iVar7;
  if (iVar3 == 0) {
    uVar9 = 0xffffffea;
  }
  else {
    pbVar1 = (byte *)__kmalloc(iVar3,0x24080c0);
    if (pbVar1 == (byte *)0x0) {
      uVar9 = 0xfffffff4;
    }
    else {
      if (param_3 != 0) {
        puVar4 = param_2;
        pbVar8 = pbVar1;
        do {
          uVar9 = puVar4[1];
          puVar5 = puVar4 + 3;
          (**(code **)(param_1 + 0x38))(pbVar8,*puVar4,*(undefined4 *)(param_1 + 0xd8));
          pbVar2 = pbVar8 + iVar6;
          pbVar8 = pbVar8 + iVar7;
          (**(code **)(param_1 + 0x3c))(pbVar2,uVar9,0);
          puVar4 = puVar5;
        } while (param_2 + param_3 * 3 != puVar5);
      }
      iVar6 = *(int *)(param_1 + 0x48);
      uVar9 = *(undefined4 *)(param_1 + 0x4c);
      *pbVar1 = *pbVar1 | (byte)*(undefined4 *)(param_1 + 0xd4);
      uVar9 = (**(code **)(iVar6 + 4))(uVar9,pbVar1,iVar3);
      kfree(pbVar1);
    }
  }
  return uVar9;
}
