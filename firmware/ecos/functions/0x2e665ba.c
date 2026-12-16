// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e66460、FUN_ram_02d10ba6、FUN_ram_02d19c18、FUN_ram_02d19c24，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e665ba
// 地址：0x2e665ba
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e665ba(short *param_1,int param_2,uint param_3,uint *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int unaff_gp;
  uint local_38;
  uint local_34;

  FUN_ram_02e6869e(unaff_gp + -0x2408c,unaff_gp + -0x23fac,0x8c);
  if (*param_1 != 0x1234) {
    return 2;
  }
  if ((param_4 == (uint *)0x0) || (param_2 == 0)) {
    return 4;
  }
  FUN_ram_02e66460(param_1,&local_38,&local_34);
  iVar2 = *(int *)(param_1 + 4);
  if (local_34 == 0) {
    FUN_ram_02e6869e(unaff_gp + -0x23ff0,local_38);
    *param_4 = 0;
    return 0xd;
  }
  if (param_3 < local_34) {
    iVar4 = 0;
  }
  else {
    iVar4 = 0xd;
    param_3 = local_34;
  }
  uVar5 = *(int *)(param_1 + 2) - iVar2;
  iVar1 = (int)(param_1 + 10) + iVar2;
  local_38 = uVar5;
  if (uVar5 < param_3) {
    uVar3 = param_3 - uVar5;
    FUN_ram_02d10ba6(iVar1,param_2,uVar5);
    local_38 = uVar3;
    FUN_ram_02d10ba6(param_1 + 10,param_2 + uVar5,uVar3);
  }
  else {
    FUN_ram_02d10ba6(iVar1,param_2,param_3);
    uVar3 = iVar2 + param_3;
  }
  *param_4 = param_3;
  FUN_ram_02d19c18(0);
  if (iVar4 == 0xd) {
    param_1[1] = param_1[1] | 1;
  }
  if (*(int *)(param_1 + 2) <= (int)uVar3) {
    uVar3 = uVar3 - *(int *)(param_1 + 2);
  }
  *(uint *)(param_1 + 4) = uVar3;
  FUN_ram_02d19c24(0);
  return iVar4;
}
