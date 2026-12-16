// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02d1aff2、FUN_ram_02d1a134，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02da5c04
// 地址：0x2da5c04
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02da5c04(void)

{
  undefined4 in_a3;
  undefined4 extraout_a3;
  undefined4 extraout_a3_00;
  undefined4 extraout_a3_01;
  undefined4 in_a4;
  undefined4 extraout_a4;
  undefined4 extraout_a4_00;
  undefined4 extraout_a4_01;
  int iVar1;
  int iVar2;
  int unaff_gp;

  while ((*(int *)(unaff_gp + -0x1dfc4) != 0 || (*(int *)(unaff_gp + -0x1dfd8) != 0))) {
    if (*(int *)(unaff_gp + -0x1dfc4) == 1) {
      while ((*(int *)(unaff_gp + -0x1dfac) != *(int *)(unaff_gp + -0x1dfd4) &&
             (iVar1 = *(int *)(unaff_gp + -0x1dfcc) + 1,
             iVar1 % *(int *)(unaff_gp + -0x1dfb4) != *(int *)(unaff_gp + -0x1dfbc)))) {
        iVar2 = *(int *)(unaff_gp + 0x1ce08 + *(int *)(unaff_gp + -0x1dfd4) * 4);
        FUN_ram_02d10b6c(*(int *)(unaff_gp + 0x1ccb8 + iVar2 * 4) << 10 | 0x40000000,0,0x24000,in_a3
                         ,in_a4,iVar1 / *(int *)(unaff_gp + -0x1dfb4));
        *(int *)(unaff_gp + 0x1cb68 + *(int *)(unaff_gp + -0x1dfcc) * 4) = iVar2;
        *(int *)(unaff_gp + -0x1dfd4) =
             (*(int *)(unaff_gp + -0x1dfd4) + 1) % *(int *)(unaff_gp + -0x1dfb4);
        *(int *)(unaff_gp + -0x1dfcc) =
             (*(int *)(unaff_gp + -0x1dfcc) + 1) % *(int *)(unaff_gp + -0x1dfb4);
        in_a3 = extraout_a3;
        in_a4 = extraout_a4;
      }
    }
    else if (*(int *)(unaff_gp + -0x1dfc4) == 2) {
      *(undefined4 *)(unaff_gp + -0x1dfc4) = 0;
    }
    if (*(int *)(unaff_gp + -0x1dfd8) == 1) {
      while ((*(int *)(unaff_gp + -0x1dfa8) != *(int *)(unaff_gp + -0x1dfd0) &&
             (iVar1 = *(int *)(unaff_gp + -0x1dfc8) + 1,
             iVar1 % *(int *)(unaff_gp + -0x1dfb0) != *(int *)(unaff_gp + -0x1dfb8)))) {
        iVar2 = *(int *)(unaff_gp + 0x1ce08 + (*(int *)(unaff_gp + -0x1dfd0) + 0x2a) * 4);
        FUN_ram_02d10b6c(*(int *)(unaff_gp + 0x1ccb8 + (iVar2 + 0x2a) * 4) << 10 | 0x40000000,0,
                         0x24000,in_a3,in_a4,iVar1 / *(int *)(unaff_gp + -0x1dfb0));
        *(int *)(unaff_gp + 0x1cb68 + (*(int *)(unaff_gp + -0x1dfc8) + 0x2a) * 4) = iVar2;
        *(int *)(unaff_gp + -0x1dfd0) =
             (*(int *)(unaff_gp + -0x1dfd0) + 1) % *(int *)(unaff_gp + -0x1dfb0);
        *(int *)(unaff_gp + -0x1dfc8) =
             (*(int *)(unaff_gp + -0x1dfc8) + 1) % *(int *)(unaff_gp + -0x1dfb0);
        in_a3 = extraout_a3_00;
        in_a4 = extraout_a4_00;
      }
    }
    else if (*(int *)(unaff_gp + -0x1dfd8) == 2) {
      *(undefined4 *)(unaff_gp + -0x1dfd8) = 0;
    }
    FUN_ram_02d1aff2(10);
    in_a3 = extraout_a3_01;
    in_a4 = extraout_a4_01;
  }
  *(undefined4 *)(unaff_gp + -0x1dfc4) = 0;
  *(undefined4 *)(unaff_gp + -0x1dfd8) = 0;
  *(undefined4 *)(unaff_gp + -0x1dfdc) = 0;
  FUN_ram_02d1a134();
  return;
}
