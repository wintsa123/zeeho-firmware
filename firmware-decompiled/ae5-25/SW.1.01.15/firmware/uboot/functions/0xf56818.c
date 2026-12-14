// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f58e68，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f56818
// 地址：0xf56818
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f56818(int param_1,uint param_2,int param_3,code *param_4)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;

  if (param_3 != 0 && 1 < param_2) {
    uVar6 = 0;
    uVar2 = FUN_00f58e68(param_2 - 1,3,param_3,param_4,param_1,param_2,param_3,param_4);
    do {
      uVar6 = uVar6 * 3 + 1;
    } while (uVar6 < uVar2);
    uVar6 = param_3 * uVar6;
    do {
      iVar8 = uVar6 + param_1;
      uVar2 = uVar6;
      do {
        uVar7 = uVar2;
        do {
          uVar7 = uVar7 - uVar6;
          iVar5 = iVar8 + uVar7;
          iVar4 = uVar7 + param_1;
          iVar3 = (*param_4)(iVar4,iVar5);
          if (iVar3 < 1) break;
          iVar3 = 0;
          do {
            uVar1 = *(undefined1 *)(iVar4 + iVar3);
            *(undefined1 *)(iVar4 + iVar3) = *(undefined1 *)(iVar5 + iVar3);
            *(undefined1 *)(iVar5 + iVar3) = uVar1;
            iVar3 = iVar3 + 1;
          } while (iVar3 != param_3);
        } while (uVar6 <= uVar7);
        uVar2 = uVar2 + param_3;
      } while (uVar2 < param_3 * param_2);
      uVar6 = FUN_00f58e68(uVar6 - param_3,3);
    } while (uVar6 != 0);
  }
  return;
}
