// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f37924、CARRY4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f37970
// 地址：0xf37970
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f37970(int param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,uint param_6
                 ,uint *param_7,undefined4 *param_8)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  int iVar8;
  uint uVar9;

  uVar4 = 0;
  uVar5 = 0;
  *param_8 = 0;
  *param_7 = 0;
  param_7[1] = 0;
  uVar9 = param_3;
  while( true ) {
    bVar7 = param_6 <= uVar5;
    if (uVar5 == param_6) {
      bVar7 = param_5 <= uVar4;
    }
    if (bVar7) {
      return;
    }
    bVar7 = *(uint *)(param_1 + 0xc) <= param_4;
    if (param_4 == *(uint *)(param_1 + 0xc)) {
      bVar7 = *(uint *)(param_1 + 8) <= param_3;
    }
    if (bVar7) break;
    uVar1 = *(uint *)(param_1 + 0x10);
    uVar6 = param_3 & uVar1 - 1;
    uVar3 = uVar1 - uVar6;
    iVar8 = -(uint)(uVar1 < uVar6);
    iVar2 = FUN_00f37924(param_1,param_7,param_3 & -uVar1,0,uVar3,iVar8,uVar9);
    if (iVar2 == 0) {
      bVar7 = CARRY4(uVar4,uVar3);
      uVar4 = uVar4 + uVar3;
      uVar5 = uVar5 + iVar8 + (uint)bVar7;
    }
    uVar1 = *param_7;
    bVar7 = CARRY4(param_3,uVar3);
    param_3 = param_3 + uVar3;
    *param_7 = uVar1 + uVar3;
    param_7[1] = param_7[1] + iVar8 + (uint)CARRY4(uVar1,uVar3);
    param_4 = param_4 + iVar8 + (uint)bVar7;
  }
  *param_8 = 1;
  return;
}
