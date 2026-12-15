// 功能：检查配置和车辆状态，满足速度条件时通过 0x80308ac 发出音频提示。
// 名称：FUN_08040194
// 地址：0x8040194
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08040194(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;

  uVar2 = FUN_08023480();
  FUN_08021584();
  iVar3 = FUN_08021584();
  if ((((iVar3 == 9) && (uVar2 < 2)) && (cVar1 = FUN_08023868(), 1 < (byte)(cVar1 - 1U))) &&
     (0x81 < _DAT_2000695c)) {
    FUN_080308ac(4,8,1);
  }
  return;
}
