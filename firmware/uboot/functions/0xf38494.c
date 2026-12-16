// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f592b4、FUN_00f38288，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f38494
// 地址：0xf38494
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f38494(uint *param_1,int param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;

  uVar4 = param_1[0x29];
  if ((*param_3 & 0x80) == 0) {
    uVar1 = FUN_00f592b4(param_1[2],param_1[3],*(undefined4 *)(uVar4 + 0x68),*param_3,param_1,
                         param_2,param_3,param_4);
    iVar3 = FUN_00f38288(param_1,param_2,param_3[1],uVar1,param_3,0);
  }
  else {
    iVar6 = 0;
    puVar7 = param_1;
    iVar3 = param_2;
    puVar8 = param_3;
    for (iVar5 = 0; iVar5 < *(int *)(uVar4 + 0x70); iVar5 = iVar5 + 1) {
      if (param_4 == -1 || param_4 == iVar5) {
        puVar9 = param_3 + iVar5;
        uVar1 = FUN_00f592b4(*(undefined4 *)(uVar4 + 0x78),*(undefined4 *)(uVar4 + 0x7c),
                             *(undefined4 *)(uVar4 + 0x68),*(int *)(uVar4 + 0x70),puVar7,iVar3,
                             puVar8);
        puVar7 = param_3;
        iVar3 = iVar6;
        iVar2 = FUN_00f38288(param_1,param_2,puVar9[1],uVar1);
        if (iVar2 != 0) {
          return iVar2;
        }
      }
      iVar2 = FUN_00f592b4(*(undefined4 *)(uVar4 + 0x78),*(undefined4 *)(uVar4 + 0x7c),
                           *(int *)(uVar4 + 0x68) + 2);
      iVar6 = iVar6 + iVar2;
    }
    iVar3 = 0;
  }
  return iVar3;
}
