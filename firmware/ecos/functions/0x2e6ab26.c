// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e692d4、FUN_ram_02e692c8、FUN_ram_02e6869e、s、syscall，使用字符串 " !!! ERROR: ISR/DSR calls %s (at 0x%x) !!! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e6ab26
// 地址：0x2e6ab26
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02e6ab26(byte param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int unaff_lp;
  byte local_25;
  undefined1 auStack_24 [4];

  local_25 = param_1;
  iVar1 = (**(code **)(*param_2 + 8))(param_2,&local_25,1,auStack_24,*(code **)(*param_2 + 8));
  if (iVar1 == 0) {
    return (uint)param_1;
  }
  iVar2 = FUN_ram_02e692d4();
  if ((iVar2 != 0) || (iVar2 = FUN_ram_02e692c8(), iVar2 != 0)) {
    FUN_ram_02e6869e("\n!!! ERROR: ISR/DSR calls %s (at 0x%x) !!!\n\n","set_error",unaff_lp + -4);
    syscall(0x911);
  }
  iVar2 = FUN_ram_02e6a42c(param_2);
  if (iVar2 == 0) {
    puVar3 = (undefined4 *)FUN_ram_02e6cea4();
    *puVar3 = 9;
  }
  else {
    piVar4 = (int *)FUN_ram_02e6cea4();
    param_2[1] = iVar1;
    *piVar4 = iVar1;
    if (param_2[1] == 200) {
      *(ushort *)(param_2 + 10) = *(ushort *)(param_2 + 10) | 1;
    }
    FUN_ram_02e69eae(param_2 + 0xc);
  }
  piVar4 = (int *)FUN_ram_02e6cea4();
  *piVar4 = iVar1;
  return 0xffffffff;
}
