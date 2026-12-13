// 功能：功能未能确认。
// 名称：FUN_80112760
// 地址：0x80112760
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2

void FUN_80112760(void)

{
  uint uVar1;
  ushort *puVar2;
  uint uVar3;

  if ((PTR_DAT_801127cc <= DAT_801127c8) && (DAT_801127d4 == *DAT_801127d0)) {
    puVar2 = DAT_801127d8;
    for (uVar3 = (uint)*(ushort *)(DAT_801127d0 + 1); uVar3 != 0; uVar3 = uVar3 - uVar1 & 0xffff) {
      if (DAT_801127dc < puVar2 + 1) {
        return;
      }
      uVar1 = (byte)puVar2[1] + 3;
      if (uVar3 < uVar1) {
        return;
      }
      if (DAT_801127dc < (ushort *)((int)puVar2 + uVar1)) {
        return;
      }
      if (0x420 < *puVar2) {
        return;
      }
      (*DAT_801127e4)(DAT_801127e0 + (uint)*puVar2,(byte *)((int)puVar2 + 3));
      puVar2 = (ushort *)((int)puVar2 + uVar1);
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
