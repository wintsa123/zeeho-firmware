// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e42b7c、FUN_ram_02e42b84，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02da3dfc
// 地址：0x2da3dfc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02da3dfc(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_gp;

  if (param_1 == 0) {
    iVar1 = *(int *)(unaff_gp + 0x19f08);
    iVar4 = *(int *)(unaff_gp + 0x19f0c);
    iVar2 = *(int *)(unaff_gp + 0x19ea0);
    iVar3 = *(int *)(unaff_gp + 0x19ea4);
  }
  else {
    iVar1 = *(int *)(unaff_gp + 0x19f18);
    iVar4 = *(int *)(unaff_gp + 0x19f1c);
    iVar2 = *(int *)(unaff_gp + 0x19eb0);
    iVar3 = *(int *)(unaff_gp + 0x19eb4);
  }
  if ((iVar1 != 0) && (iVar2 != 0)) {
    FUN_ram_02e42b7c(param_1,iVar1,param_2);
  }
  if ((iVar4 != 0) && (iVar3 != 0)) {
    FUN_ram_02e42b84(param_1,iVar4,param_3,iVar3);
  }
  return 0;
}
