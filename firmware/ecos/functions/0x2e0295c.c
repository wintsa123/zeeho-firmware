// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x6a0、0x1a0、0x514，返回处理结果。
// 名称：FUN_ram_02e0295c
// 地址：0x2e0295c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e0295c(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int unaff_gp;

  if (*(int *)(unaff_gp + 0x6a0) != 0) {
    iVar3 = *(int *)(param_1 + 0x1a0);
    if (iVar3 == 0) {
      param_1 = param_1 + *(int *)(param_1 + 0x514) * 4;
      iVar3 = *(int *)(param_1 + 0x180);
      if (iVar3 == 0) {
        return 0xffffffff;
      }
      uVar2 = *(undefined4 *)(iVar3 + 8);
      param_2[1] = 0;
      *param_2 = uVar2;
      uVar2 = *(undefined4 *)(iVar3 + 0x10);
      *param_3 = *(undefined4 *)(iVar3 + 0xc);
      param_3[1] = 0;
      *(undefined4 *)(param_1 + 0x180) = uVar2;
    }
    else {
      *param_2 = *(undefined4 *)(iVar3 + 8);
      param_2[1] = 0;
      uVar1 = *(undefined4 *)(iVar3 + 0xc);
      param_3[1] = 0;
      uVar2 = *(undefined4 *)(iVar3 + 0x10);
      *param_3 = uVar1;
      *(undefined4 *)(param_1 + 0x1a0) = uVar2;
    }
    *(undefined4 *)(unaff_gp + 0x6a0) = 0;
    return 0;
  }
  iVar3 = param_1 + *(int *)(param_1 + 0x514) * 4;
  iVar4 = *(int *)(iVar3 + 0x180);
  if (iVar4 == 0) {
    iVar3 = *(int *)(param_1 + 0x1a0);
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    uVar2 = *(undefined4 *)(iVar3 + 8);
    param_2[1] = 0;
    *param_2 = uVar2;
    uVar2 = *(undefined4 *)(iVar3 + 0xc);
    param_3[1] = 0;
    *param_3 = uVar2;
    *(undefined4 *)(param_1 + 0x1a0) = *(undefined4 *)(iVar3 + 0x10);
  }
  else {
    uVar2 = *(undefined4 *)(iVar4 + 8);
    param_2[1] = 0;
    *param_2 = uVar2;
    uVar2 = *(undefined4 *)(iVar4 + 0xc);
    param_3[1] = 0;
    *param_3 = uVar2;
    *(undefined4 *)(iVar3 + 0x180) = *(undefined4 *)(iVar4 + 0x10);
  }
  *(undefined4 *)(unaff_gp + 0x6a0) = 1;
  return 0;
}
