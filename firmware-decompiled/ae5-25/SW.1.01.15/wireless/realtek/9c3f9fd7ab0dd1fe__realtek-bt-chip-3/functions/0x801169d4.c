// 功能：功能未能确认；可见将 1 写入 *DAT_80116a60 的操作。
// 名称：FUN_801169d4
// 地址：0x801169d4
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_801169d4(void)

{
  ushort *puVar1;
  uint uVar2;
  ushort *puVar3;
  uint uVar4;

  puVar1 = DAT_80116a58;
  if (DAT_80116a4c < PTR_DAT_80116a48) {
    return;
  }
  if (DAT_80116a54 == *DAT_80116a50) {
    uVar4 = (uint)*(ushort *)(DAT_80116a50 + 1);
    puVar3 = DAT_80116a5c;
    while( true ) {
      if (uVar4 == 0) {
        return;
      }
      if (puVar1 < puVar3 + 1) {
        return;
      }
      uVar2 = (byte)puVar3[1] + 3;
      if (uVar4 < uVar2) {
        return;
      }
      if (puVar1 < (ushort *)((int)puVar3 + uVar2)) {
        return;
      }
      uVar4 = uVar4 - uVar2 & 0xffff;
      if (0x420 < *puVar3) break;
      (*DAT_80116a68)(DAT_80116a64 + (uint)*puVar3,(int)puVar3 + 3);
      puVar3 = (ushort *)((int)puVar3 + uVar2);
    }
    *DAT_80116a60 = 1;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
