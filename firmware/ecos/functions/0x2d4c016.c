// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d49d4a、FUN_ram_02d1adfc、FUN_ram_02d1a41a、FUN_ram_02d1adb8、FUN_ram_02e6869e，使用字符串 "[DI]: Send Close DI Handle[%x] "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d4c016
// 地址：0x2d4c016
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d4c016(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int unaff_gp;

  iVar1 = FUN_ram_02d49d4a();
  if (iVar1 == 0) {
    return -8;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(iVar1 + 4),0xffffffff);
  while( true ) {
    FUN_ram_02d1a41a(*(undefined4 *)(iVar1 + 0xc));
    iVar2 = -4;
    if (*(int *)(iVar1 + 0x10) == 0) {
      iVar2 = -5;
      if (*(int *)(iVar1 + 0x14) != 8) {
        *(undefined4 *)(iVar1 + 0x10) = 4;
        if (1 < *(int *)(iVar1 + 0x14) - 1U) {
          FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 8));
        }
        FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + -0x25d8),0xffffffff);
        *(int *)(unaff_gp + -0x25e0) = *(int *)(unaff_gp + -0x25e0) + -1;
        if (*(int *)(unaff_gp + -0x25d4) == iVar1) {
          *(undefined4 *)(unaff_gp + -0x25d4) = 0;
        }
        if (*(int *)(unaff_gp + -0x25d0) == iVar1) {
          *(undefined4 *)(unaff_gp + -0x25d0) = 0;
        }
        iVar2 = 0;
        FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0x25d8));
        FUN_ram_02e6869e("[DI]: Send Close DI Handle[%x]\n",param_1);
      }
    }
    FUN_ram_02d1a55c(*(undefined4 *)(iVar1 + 0xc));
    if (iVar2 != -4) break;
    FUN_ram_02d1aff2(10);
  }
  if (iVar2 != 0) {
    FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 4));
  }
  return iVar2;
}
