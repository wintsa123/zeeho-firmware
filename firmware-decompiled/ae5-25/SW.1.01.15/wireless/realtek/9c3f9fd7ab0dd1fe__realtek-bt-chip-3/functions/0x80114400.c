// 功能：功能未能确认。
// 名称：FUN_80114400
// 地址：0x80114400
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80114400(int param_1)

{
  int iVar1;

  iVar1 = (*DAT_80114424)();
  if (iVar1 == 0) {
    *(byte *)(DAT_80114428 + 3) = (byte)(-(uint)*(byte *)(param_1 + 3) >> 0x1f);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
