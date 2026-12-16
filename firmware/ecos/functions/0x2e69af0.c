// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e687b2、FUN_ram_02e68e96、FUN_ram_02e696e4、FUN_ram_02e698c2、FUN_ram_02e68ff2，操作全局量 LAB_ram_02e69b56、LAB_ram_02e69b4c，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e69af0
// 地址：0x2e69af0
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e69af0(int *param_1)

{
  int iVar1;
  int iVar2;
  int unaff_gp;

  iVar2 = *(int *)(unaff_gp + 0x3880);
  FUN_ram_02e687b2();
  iVar1 = 1;
  while (*param_1 == 0) {
    if (iVar1 == 0) goto LAB_ram_02e69b56;
    *(undefined4 *)(*(int *)(unaff_gp + 0x3880) + 0x90) = 1;
    *(undefined4 *)(*(int *)(unaff_gp + 0x3880) + 0x94) = 0;
    FUN_ram_02e68e96();
    FUN_ram_02e696e4(param_1 + 1,iVar2);
    FUN_ram_02e698c2(*(undefined4 *)(unaff_gp + -0x1e674));
    iVar1 = *(int *)(iVar2 + 0x94);
    if (iVar1 < 4) {
LAB_ram_02e69b4c:
      iVar1 = 1;
    }
    else {
      if (5 < iVar1) {
        if (iVar1 == 6) {
          FUN_ram_02e68ff2();
        }
        goto LAB_ram_02e69b4c;
      }
      iVar1 = 0;
    }
  }
  if (iVar1 != 0) {
    *param_1 = *param_1 + -1;
  }
LAB_ram_02e69b56:
  FUN_ram_02e687c4();
  return iVar1;
}
