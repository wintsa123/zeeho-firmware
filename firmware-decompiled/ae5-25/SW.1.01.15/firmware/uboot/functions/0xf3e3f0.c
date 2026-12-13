// 功能：功能未能确认；函数体调用了 FUN_00f3ea64、FUN_00f58db0。
// 名称：FUN_00f3e3f0
// 地址：0xf3e3f0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f3e3f0(void)

{
  int iVar1;
  int unaff_r9;

  if ((*(uint *)(unaff_r9 + 4) & 1) != 0) goto LAB_00f3e414;
  do {
    iVar1 = FUN_00f3ea64();
    if (iVar1 != 0) {
      return;
    }
    FUN_00f58db0("Cannot find console\n");
LAB_00f3e414:
  } while (_DAT_00f9804c == 0);
  return;
}
