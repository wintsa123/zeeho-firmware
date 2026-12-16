// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02e6869e、FUN_ram_02d294c4、FUN_ram_02d29538、FUN_ram_02d2949e、FUN_ram_02e44ed4，使用字符串 "[CMA Wrapper] [%s:%d] ERROR! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d2989c
// 地址：0x2d2989c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d2989c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_gp;

  if (*(int **)(unaff_gp + -0x29f8) == (int *)0x0) {
    FUN_ram_02e6869e("[CMA Wrapper] [%s:%d] ERROR! \n","CMA_Wrapper_MemFree",0x17b);
    return 0xfffffff9;
  }
  if (6 < param_2 - 1U) {
    FUN_ram_02e6869e("[CMA Wrapper] [%s:%d] ERROR! \n","CMA_Wrapper_MemFree",0x181);
    return 0xfffffffb;
  }
  iVar2 = **(int **)(unaff_gp + -0x29f8);
  if ((iVar2 == 0) || (*(int *)(unaff_gp + -0x2a74) == 0)) {
    iVar2 = FUN_ram_02d294c4(param_1,param_2);
    if (iVar2 != 1) {
      return 0xfffffffa;
    }
    if (param_2 == 1) {
      FUN_ram_02d29538(param_1);
      *(int *)(unaff_gp + -0x2a6c) = *(int *)(unaff_gp + -0x2a6c) + 0x100000;
    }
    FUN_ram_02d2949e();
    if ((*(int **)(unaff_gp + -0x29f8))[1] != 0) {
      return 0;
    }
    if (**(int **)(unaff_gp + -0x29f8) != 1) {
      return 0;
    }
  }
  else {
    if (iVar2 != 1) {
      return 0xfffffffa;
    }
    iVar2 = FUN_ram_02d294c4();
    if (iVar2 != 1) {
      if (*(int *)(unaff_gp + -0x2a70) != 0) {
        *(undefined4 *)(unaff_gp + -0x2a70) = 0;
        FUN_ram_02e44ed4();
        FUN_ram_02e44ed4(1);
        FUN_ram_02dc710a();
      }
      uVar1 = FUN_ram_02e26000(param_1);
      return uVar1;
    }
    if (param_2 == 1) {
      FUN_ram_02d29538(param_1);
    }
    FUN_ram_02d2949e();
    if (*(int *)(*(int *)(unaff_gp + -0x29f8) + 4) != 0) {
      return 0;
    }
  }
  FUN_ram_02d29590();
  return 0;
}
