// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f3ea64、FUN_00f58db0，使用字符串 "Cannot find console "，并访问全局量 LAB_00f3e414，根据条件分支处理。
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
