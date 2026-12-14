// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f59074、FUN_00f59294、FUN_00f46478、FUN_00f4fc24，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f4a300
// 地址：0xf4a300
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f4a300(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r1;
  int iVar3;
  undefined4 uVar4;

  iVar3 = param_2;
  while( true ) {
    if ((iVar3 == 0) || ((int)(uint)*(ushort *)(param_1 + 0xaa) <= iVar3 - param_2)) {
      return -1;
    }
    uVar4 = *(undefined4 *)(param_1 + 0xc);
    uVar1 = FUN_00f59074(iVar3,uVar4);
    FUN_00f59294(iVar3,uVar4);
    iVar2 = FUN_00f46478(param_1,uVar1,extraout_r1);
    if ((iVar2 != 0) &&
       ((*(short *)(param_1 + 0xaa) == 1 ||
        (((FUN_00f4fc24(param_1,iVar3,0,param_3), *(int *)(param_3 + 8) == param_5 &&
          (*(int *)(param_3 + 4) == param_4)) && (*(int *)(param_3 + 0x18) == 0)))))) break;
    iVar3 = iVar3 + 1;
  }
  return iVar3;
}
