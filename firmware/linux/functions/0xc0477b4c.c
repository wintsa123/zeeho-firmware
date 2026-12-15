// 功能：判断 zone 当前是否适合压缩：结合水位检查与 fragmentation_index 低于阈值判断。
// 名称：compaction_suitable
// 地址：0xc0477b4c
// 组件：Linux
// 反编译器：Ghidra 12.2

int compaction_suitable(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r2;
  undefined4 uVar3;

  uVar3 = *(undefined4 *)(param_1 + 0x2a0);
  iVar1 = __compaction_suitable();
  if (((3 < param_2 && iVar1 == 4) &&
      (iVar2 = fragmentation_index(param_1,param_2,extraout_r2,3 < param_2 && iVar1 == 4,uVar3),
      -1 < iVar2)) && (iVar2 < 0x1f5)) {
    iVar1 = 1;
  }
  else if (iVar1 == 0) {
    iVar1 = 1;
  }
  return iVar1;
}
