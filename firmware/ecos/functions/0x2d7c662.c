// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7c0a0、FUN_ram_02d7bd24、FUN_ram_02d7b826、FUN_ram_02d7b67c、FUN_ram_02d7b926，操作全局量 LAB_ram_02d7c72c，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d7c662
// 地址：0x2d7c662
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7c662(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_gp;
  undefined2 local_1a;
  undefined4 local_18;
  int local_14;

  local_18 = 0;
  local_14 = 0;
  if (*(char *)(*(int *)(unaff_gp + -0x1e1f4) + 0x43) != '\0') {
    do {
      iVar2 = FUN_ram_02d7c0a0();
    } while (iVar2 != 0xf);
  }
  if (0 < *(int *)(*(int *)(unaff_gp + -0x1e1f4) + 0x44)) {
    FUN_ram_02d7bd24(*(int *)(unaff_gp + -0x1e1f4) + 0x44);
  }
  iVar2 = *(int *)(unaff_gp + -0x1e1f4);
  if (*(int *)(iVar2 + 0x200) == 0) {
    if (*(short *)(iVar2 + 0x40) == -1) {
      *(undefined4 *)(iVar2 + 0x1dc) = 0;
    }
    else {
      iVar2 = FUN_ram_02d7b826(*(short *)(iVar2 + 0x40),&local_18,&local_14);
      if (iVar2 == 0) {
        *(int *)(*(int *)(unaff_gp + -0x1e1f4) + 0x1dc) =
             local_14 + *(int *)(*(int *)(unaff_gp + -0x1e1f4) + 0x1dc);
      }
      else {
        FUN_ram_02d7b67c(8);
      }
    }
    *(undefined4 *)(*(int *)(unaff_gp + -0x1e1f4) + 0x1e0) = 0;
    iVar2 = FUN_ram_02d7b926(&local_1a);
    if (iVar2 == 0) {
      *(undefined2 *)(*(int *)(unaff_gp + -0x1e1f4) + 0x40) = local_1a;
      iVar2 = FUN_ram_02d7b826(local_1a,&local_18,&local_14);
      if (iVar2 == 0) {
        iVar2 = *(int *)(unaff_gp + -0x1e1f4);
        *(int *)(iVar2 + 0x1e4) = local_14;
        *(undefined4 *)(iVar2 + 0x1e8) = local_18;
        uVar1 = 2;
        goto LAB_ram_02d7c72c;
      }
    }
    else {
      *(undefined4 *)(*(int *)(unaff_gp + -0x1e1f4) + 0x200) = 0;
    }
  }
  uVar1 = 8;
LAB_ram_02d7c72c:
  FUN_ram_02d7b67c(uVar1);
  return 0;
}
