// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d73ab2、FUN_ram_02d1b476、FUN_ram_02d1adfc、FUN_ram_02d1adb8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d73ade
// 地址：0x2d73ade
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d73ade(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int unaff_gp;

  if ((*(int *)(unaff_gp + -0x2544) == 0) && (iVar1 = FUN_ram_02d73ab2(), iVar1 < 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_ram_02d1b476(param_1);
    FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + -0x2544),0xffffffff);
    if (iVar1 != 0) {
      iVar4 = *(int *)(unaff_gp + -0x2540);
      piVar2 = (int *)FUN_ram_02d1b476(0x10c);
      if (piVar2 != (int *)0x0) {
        *piVar2 = iVar1;
        piVar2[1] = param_1;
        piVar3 = piVar2 + 2;
        do {
          *piVar3 = 0;
          piVar3 = piVar3 + 1;
        } while (piVar3 != piVar2 + 0x42);
        piVar2[0x42] = 0;
        if (*(int *)(unaff_gp + -0x2540) == 0) {
          *(int **)(unaff_gp + -0x2540) = piVar2;
        }
        else {
          while (*(int *)(iVar4 + 0x108) != 0) {
            iVar4 = *(int *)(iVar4 + 0x108);
          }
          *(int **)(iVar4 + 0x108) = piVar2;
        }
      }
    }
    FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0x2544));
  }
  return iVar1;
}
