// 功能：功能未能确认；可见将 0x4040 写入 *DAT_801172b0 的操作。
// 名称：FUN_80117198
// 地址：0x80117198
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80117198(void)

{
  undefined4 *puVar1;
  code *pcVar2;
  code *pcVar3;
  uint uVar4;

  puVar1 = DAT_80117264;
  DAT_80117264[0x12] = DAT_80117268;
  puVar1[0xc] = DAT_8011726c;
  puVar1[0x18] = DAT_80117270;
  *puVar1 = DAT_80117274;
  puVar1[0xf] = PTR_LAB_801145ac_1_80117278;
  *DAT_80117280 = DAT_8011727c;
  *DAT_80117284 = DAT_80117288;
  *(undefined4 *)(DAT_8011728c + 4) = DAT_80117290;
  *DAT_80117294 = DAT_80117298;
  *DAT_801172a0 = DAT_8011729c;
  puVar1[6] = DAT_801172a4;
  (*DAT_801172a8)();
  (*DAT_801172ac)();
  pcVar2 = DAT_801172b4;
  *DAT_801172b0 = 0x4040;
  (*pcVar2)(0x40,1,2);
  pcVar3 = DAT_801172b8;
  uVar4 = (*DAT_801172b8)(0x6b,1);
  (*pcVar2)(0x6b,1,uVar4 & 0x1fff | 0xa000);
  uVar4 = (*pcVar3)(0x6c,1);
  (*pcVar2)(0x6c,1,uVar4 & 0xfff8 | 5);
  (*pcVar2)(0x40,1,0);
  (*DAT_801172bc)(6);
  (*DAT_801172c0)();
  *DAT_801172c8 = *DAT_801172c4;
  *DAT_801172d0 = *DAT_801172cc;
                    /* WARNING: Treating indirect jump as return */
  return;
}
