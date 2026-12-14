// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57ed8、FUN_00f57e6c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f56b3c
// 地址：0xf56b3c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00f56b3c(undefined4 param_1,int param_2,int *param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;

  uVar3 = param_2 + 1;
  piVar5 = param_4;
  uVar1 = FUN_00f57ed8();
  iVar4 = uVar3 * 0x14;
  while( true ) {
    if ((uint)param_4[1] <= uVar3) {
      _DAT_00f9d034 = 3;
      *param_3 = 0;
      return 0;
    }
    iVar2 = *(int *)(*param_4 + iVar4);
    if ((0 < iVar2) &&
       (iVar2 = FUN_00f57e6c(param_1,*(undefined4 *)(*param_4 + iVar4 + 4),uVar1,iVar2,piVar5),
       iVar2 == 0)) break;
    uVar3 = uVar3 + 1;
    iVar4 = iVar4 + 0x14;
  }
  *param_3 = *param_4 + iVar4 + 4;
  return uVar3;
}
