// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10ba6，操作全局量 LAB_ram_02da52e8，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02da52cc
// 地址：0x2da52cc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02da52cc(int param_1,int param_2,int param_3)

{
  int iVar1;
  int unaff_gp;

  if (param_1 == 0xff) {
    if (param_2 == 0xff) {
      return 1;
    }
  }
  else if ((param_2 != 0xff) && (iVar1 = 2, param_1 != param_2)) goto LAB_ram_02da52e8;
  iVar1 = 1;
LAB_ram_02da52e8:
  if (param_3 == 0) {
    FUN_ram_02d10ba6(unaff_gp + 0x1a0a0 + iVar1 * 4,unaff_gp + 0x1a050,(4 - iVar1) * 4);
    *(undefined4 *)(unaff_gp + 0x1af98) = 0xff;
    iVar1 = (int)(char)((char)iVar1 + -1);
    do {
      if (*(int *)(unaff_gp + 0x1a0a0 + iVar1 * 4) != 0xff) break;
      iVar1 = (int)(char)((char)iVar1 + -1);
    } while (iVar1 != -1);
    *(int *)(unaff_gp + -0x1e084) = iVar1 + 1;
    *(int *)(unaff_gp + -0x1e09c) = iVar1 + 1;
  }
  else if (param_3 == 1) {
    FUN_ram_02d10ba6(unaff_gp + 0x19e90 + iVar1 * 4,unaff_gp + 0x1a050,(4 - iVar1) * 4);
    iVar1 = (int)(char)((char)iVar1 + -1);
    do {
      if (*(int *)(unaff_gp + 0x19e90 + iVar1 * 4) != 0xff) break;
      iVar1 = (int)(char)((char)iVar1 + -1);
    } while (iVar1 != -1);
    *(int *)(unaff_gp + -0x1e0ac) = iVar1 + 1;
    *(int *)(unaff_gp + -0x1e0a4) = iVar1 + 1;
  }
  return 0;
}
