// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1deb8、0x1deb4。
// 名称：FUN_ram_02e24692
// 地址：0x2e24692
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e24692(undefined4 param_1,undefined4 param_2,ushort *param_3)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_gp;

  uVar1 = *param_3;
  iVar2 = uVar1 - 1;
  if (iVar2 != -1) {
    uVar3 = *(undefined4 *)(param_3 + 0x42);
    *(undefined4 *)(param_3 + iVar2 * 0x58 + 0x54) = *(undefined4 *)(param_3 + 0x40);
    *(undefined4 *)(param_3 + iVar2 * 0x58 + 0x56) = uVar3;
    *(undefined4 *)(param_3 + (uint)uVar1 * 0x58) = param_2;
    if ((*(int *)(param_3 + iVar2 * 0x58 + 0x4e) != 0) &&
       ((char)param_3[iVar2 * 0x58 + 0x5c] != '\0')) {
      return;
    }
  }
  *(undefined4 *)(unaff_gp + -0x1deb8) = param_1;
  *(undefined4 *)(unaff_gp + -0x1deb4) = param_2;
  return;
}
