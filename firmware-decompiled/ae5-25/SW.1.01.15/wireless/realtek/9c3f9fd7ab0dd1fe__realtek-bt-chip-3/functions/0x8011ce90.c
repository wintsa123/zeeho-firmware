// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_8011ce90
// 地址：0x8011ce90
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

/* WARNING: Removing unreachable block (ram,0x8011cf18) */
/* WARNING: Removing unreachable block (ram,0x8011cf24) */

void FUN_8011ce90(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  byte abStack_28 [8];
  byte abStack_20 [8];
  uint uStack_18;

  puVar1 = puRam8011cfb4;
  abStack_20[0] = abStack_20[0] & 0xe0;
  bVar3 = *(byte *)(param_1 + 2);
  abStack_20[1] = abStack_20[1] & 0xe0 | *(byte *)(param_1 + 1) & 0x1f;
  abStack_20[2] = (byte)((bVar3 & 3) << 3) | *(byte *)(param_1 + 1) >> 5 | abStack_20[2] & 0xe0;
  abStack_20[3] = abStack_20[3] & 0xe0 | (byte)((int)(uint)bVar3 >> 2) & 0x1f;
  abStack_20[4] = (*(byte *)(param_1 + 3) & 0xf) << 1 | bVar3 >> 7 | abStack_20[4] & 0xe0;
  uVar2 = 0;
  do {
    iVar4 = (((int)((uint)abStack_20[uVar2] << 0x1b) >> 0x1b) * 10) / 4 + 5;
    bVar3 = (byte)(iVar4 / 10);
    if (iVar4 % 10 < 0) {
      bVar3 = bVar3 - 1;
    }
    abStack_28[uVar2] = bVar3;
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 5);
  (*(code *)*puRam8011cfb4)
            (3,99,1,(abStack_28[0] & 0xf) << 0xc | abStack_28[3] & 0xf | (abStack_28[1] & 0xf) << 8
                    | (abStack_28[2] & 0xf) << 4);
  uStack_18 = (uint)abStack_28[4] << 0xc;
  uVar2 = (*(code *)*puRam8011cfb8)(3,0x62,1);
  (*(code *)*puVar1)(3,0x62,1,uStack_18 & 0xffff | uVar2 & 0xfff);
  return;
}
