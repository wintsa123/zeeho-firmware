// 功能：依次尝试两个对象指针，按 +8 与 +0x10 的合计时间换算下一时点，并根据记录类型决定是否按相位对齐。
// 名称：FUN_00104444
// 地址：0x104444
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00104444(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint extraout_r1;
  int iVar2;
  int iVar3;

  iVar3 = _DAT_00162754;
  if ((_DAT_00162754 == 0) && (iVar3 = _DAT_00162758, _DAT_00162758 == 0)) {
    iVar3 = 0;
  }
  else {
    iVar2 = *(int *)(iVar3 + 8) + *(int *)(iVar3 + 0x10);
    iVar1 = func_0x000d853c(iVar2,0x271,*(int *)(iVar3 + 0x10),iVar2,param_4);
    iVar3 = *(int *)(iVar3 + 0x34);
    func_0x000d8648(iVar2,0x271);
    iVar3 = iVar1 + iVar3 + (uint)(*(uint *)(param_1 + 8) < extraout_r1);
    uint phase = (*(ushort *)(param_1 + 0x14) >> 11) & 7;
    if (phase != 4) {
      iVar3 = FUN_0010135c(iVar3,phase);
    }
  }
  return iVar3;
}
