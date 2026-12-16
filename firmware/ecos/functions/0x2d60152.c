// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02d58cf4、FUN_ram_02d5e4c6、FUN_ram_02d5e520、FUN_ram_02d5e57a，使用字符串 "DVD Finalize Failed "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d60152
// 地址：0x2d60152
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d60152(undefined2 *param_1,int param_2,int param_3)

{
  int iVar1;
  int unaff_gp;

  if ((*(int *)(unaff_gp + -0x1ad10) != 0) && (*(int *)(*(int *)(unaff_gp + -0x25e8) + 0x14) != 6))
  {
    FUN_ram_02d1adfc(*(int *)(unaff_gp + -0x1ad10),0xffffffff);
  }
  if (((param_1 == (undefined2 *)0x0) || (param_2 == 0)) || (param_3 == 0)) {
    return 0xfffffff8;
  }
  iVar1 = FUN_ram_02d58cf4(param_2,param_3);
  if (iVar1 == 0) {
    iVar1 = FUN_ram_02d5e4c6(*param_1);
    if ((((iVar1 == 0) && (iVar1 = FUN_ram_02d5e520(param_1[1]), iVar1 == 0)) &&
        ((iVar1 = FUN_ram_02d5e57a(param_1[2]), iVar1 == 0 &&
         ((iVar1 = FUN_ram_02d5e63a(param_1[3]), iVar1 == 0 &&
          (iVar1 = FUN_ram_02d5e86a(param_1[4]), iVar1 == 0)))))) &&
       ((iVar1 = FUN_ram_02d5e8c4(param_1[5]), iVar1 == 0 &&
        (((((iVar1 = FUN_ram_02d5e91e(param_1[6]), iVar1 == 0 &&
            (iVar1 = FUN_ram_02d5e978(param_1[7]), iVar1 == 0)) &&
           (iVar1 = FUN_ram_02d5e9d2(param_1[8]), iVar1 == 0)) &&
          ((iVar1 = FUN_ram_02d5ea2c(param_1[9]), iVar1 == 0 &&
           (iVar1 = FUN_ram_02d5ea8a(param_1[10]), iVar1 == 0)))) &&
         (iVar1 = FUN_ram_02d5eae4(param_1[0xb]), iVar1 == 0)))))) {
      return 0;
    }
    iVar1 = FUN_ram_02d60138();
    if (iVar1 != 0) {
      FUN_ram_02e6869e("DVD Finalize Failed\n");
    }
  }
  else if (iVar1 == -1) {
    return 0xffffffff;
  }
  return 0xfffffffc;
}
