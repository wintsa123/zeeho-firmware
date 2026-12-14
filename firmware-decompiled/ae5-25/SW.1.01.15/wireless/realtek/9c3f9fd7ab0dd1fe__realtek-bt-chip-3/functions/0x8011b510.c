// 功能：功能未能确认。写入 a1+0x4 指向的字节，比较 a2 与 10，通过 0x8011b5c8 的字面量 0x800701c9 转交处理。
// 名称：FUN_8011b510
// 地址：0x8011b510
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011b510(int param_1,int param_2)

{
  byte bVar1;
  bool bVar2;
  byte bVar3;
  int iVar4;
  ushort auStack_20 [4];
  int iStack_18;

  bVar1 = *(byte *)(param_2 + 4);
  bVar2 = (param_1 - 0x10U & 0xffff) < 10;
  bVar3 = bVar2 << 1;
  *(byte *)(param_2 + 4) = bVar1 & 0xfd | bVar3;
  if (bVar2) {
    *(byte *)(param_2 + 4) =
         bVar1 & 0xfc | bVar3 |
         *(byte *)(*(int *)(iRam8011b5c4 + ((param_1 - 0x10U & 0xff) + 0x80) * 4) + 3) >> 2 & 1;
  }
  else {
    iStack_18 = param_1;
    iVar4 = (*pcRam8011b5c8)(param_1,auStack_20);
    if (iVar4 == 0xff) {
      (*pcRam8011b5d4)(2,0xfe,0x16a0,0x468a,1,uRam8011b5d0,iStack_18);
    }
    else {
      iVar4 = iRam8011b5cc + (uint)auStack_20[0] * 700;
      *(byte *)(param_2 + 4) =
           *(byte *)(param_2 + 4) & 0xfa | *(byte *)(iVar4 + 0xd0) & 1 |
           (*(byte *)(iVar4 + 0x206) & 1) << 2;
    }
  }
  return;
}
