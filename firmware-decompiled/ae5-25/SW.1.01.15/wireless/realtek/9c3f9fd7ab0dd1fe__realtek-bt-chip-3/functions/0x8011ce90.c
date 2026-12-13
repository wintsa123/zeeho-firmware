// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_8011ce90
// 地址：0x8011ce90
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x8011cf18) */
/* WARNING: Removing unreachable block (ram,0x8011cf24) */

void FUN_8011ce90(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  byte local_28 [8];
  byte local_20 [8];
  uint local_18;

  puVar1 = DAT_8011cfb4;
  local_20[0] = local_20[0] & 0xe0;
  bVar3 = *(byte *)(param_1 + 2);
  local_20[1] = local_20[1] & 0xe0 | *(byte *)(param_1 + 1) & 0x1f;
  local_20[2] = (byte)((bVar3 & 3) << 3) | *(byte *)(param_1 + 1) >> 5 | local_20[2] & 0xe0;
  local_20[3] = local_20[3] & 0xe0 | (byte)((int)(uint)bVar3 >> 2) & 0x1f;
  local_20[4] = (*(byte *)(param_1 + 3) & 0xf) << 1 | bVar3 >> 7 | local_20[4] & 0xe0;
  uVar2 = 0;
  do {
    iVar4 = (((int)((uint)local_20[uVar2] << 0x1b) >> 0x1b) * 10) / 4 + 5;
    bVar3 = (byte)(iVar4 / 10);
    if (iVar4 % 10 < 0) {
      bVar3 = bVar3 - 1;
    }
    local_28[uVar2] = bVar3;
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 5);
  (*(code *)*DAT_8011cfb4)
            (3,99,1,(local_28[0] & 0xf) << 0xc | local_28[3] & 0xf | (local_28[1] & 0xf) << 8 |
                    (local_28[2] & 0xf) << 4);
  local_18 = (uint)local_28[4] << 0xc;
  uVar2 = (*(code *)*DAT_8011cfb8)(3,0x62,1);
  (*(code *)*puVar1)(3,0x62,1,local_18 & 0xffff | uVar2 & 0xfff);
                    /* WARNING: Treating indirect jump as return */
  return;
}
