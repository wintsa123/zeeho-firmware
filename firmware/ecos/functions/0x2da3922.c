// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adb8，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02da3922
// 地址：0x2da3922
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02da3922(void)

{
  int iVar1;
  int unaff_gp;

  iVar1 = 0;
  do {
    if (*(int *)(unaff_gp + 0x18d0c + iVar1 * 4) != 0) {
      FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0x195c));
      return;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0xd);
  return;
}
