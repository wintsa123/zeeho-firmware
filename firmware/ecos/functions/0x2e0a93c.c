// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e0a0e6、FUN_ram_02e0a5f0、FUN_ram_02e0a626，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e0a93c
// 地址：0x2e0a93c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e0a93c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int unaff_gp;
  undefined4 in_stack_00000000;
  int local_28;
  int local_24;

  *(undefined4 *)(unaff_gp + -0x1ded4) = in_stack_00000000;
  iVar1 = FUN_ram_02e0a0e6(param_1,param_2,&local_28);
  if (iVar1 == 0) {
    return 0x32;
  }
  iVar1 = 0x33;
  do {
    iVar2 = FUN_ram_02e0a5f0(param_1,param_2,&local_28);
    if (iVar2 != 0) {
      return 0;
    }
    uVar4 = param_2 - local_28;
    if (uVar4 < 7) {
      return 0;
    }
    param_1 = param_1 + local_28;
    iVar2 = 6;
    while (iVar3 = FUN_ram_02e0a626(param_1,uVar4,&local_24,0), iVar3 == 0) {
      uVar4 = uVar4 - local_24;
      if (uVar4 < 7) {
        return 0;
      }
      iVar2 = iVar2 + -1;
      param_1 = param_1 + local_24;
      if (iVar2 == 0) {
        return 0x32;
      }
    }
    iVar1 = iVar1 + -1;
    param_1 = param_1 + 1;
    param_2 = uVar4 - 1;
    if (iVar1 == 0) {
      return 0;
    }
  } while( true );
}
