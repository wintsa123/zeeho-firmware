// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_80117d7c
// 地址：0x80117d7c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80117d7c(byte *param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  uint uVar10;

  bVar1 = *(byte *)(DAT_80117ec8 + (uint)*param_1 * 8 + 3);
  uVar10 = (uint)bVar1;
  if (((uVar10 != 0xff) && (iVar8 = DAT_80117ecc + uVar10 * 700, *(char *)(iVar8 + 0xd0) == '\x01'))
     && (1 < *(byte *)(DAT_80117ed4 + (uint)*(byte *)(DAT_80117ed0 + 2) + 0x187))) {
    (*DAT_80117ed8)(*(undefined1 *)(iVar8 + 0xd7),*(undefined1 *)(iVar8 + 0xcc));
    (*DAT_80117edc)(*(undefined1 *)(iVar8 + 0xd7),*(undefined1 *)(iVar8 + 0xcc),0x40);
    iVar3 = DAT_80117ee0;
    uVar6 = (uint)*(byte *)(iVar8 + 0xcc);
    iVar5 = uVar6 * 0x84;
    iVar8 = DAT_80117ee0 + (*(byte *)(DAT_80117ee0 + iVar5) & 1) * 0x40 + iVar5;
    if (*(char *)(iVar8 + 0x32) != '\0') {
      if (*(byte *)(iVar8 + 0x30) == bVar1) {
        if (*(ushort *)((uint)*(ushort *)(DAT_80117ec8 + (uint)*param_1 * 8 + 6) + DAT_80117ee4) >>
            0xc != 0) {
          uVar4 = (*(code *)*DAT_80117ee8)();
          (*DAT_80117eec)(uVar6,uVar4);
        }
      }
      else {
        iVar9 = ((*(byte *)(DAT_80117ee0 + iVar5) ^ 1) & 1) * 0x40;
        iVar8 = DAT_80117ee0 + iVar9 + iVar5;
        if ((*(char *)(iVar8 + 0x32) != '\0') && (*(byte *)(iVar8 + 0x30) == bVar1)) {
          if (*(char *)(iVar8 + 0x33) == '\x01') {
            (*DAT_80117ef4)();
          }
          else {
            (*DAT_80117ef8)(*(undefined4 *)(iVar8 + 0x40),uVar6);
          }
          iVar8 = iVar3 + uVar6 * 0x84;
          cVar2 = *(char *)(iVar8 + 1);
          if (cVar2 != '\x02') {
            *(char *)(iVar8 + 1) = cVar2 + '\x01';
          }
          pbVar7 = (byte *)(iVar3 + uVar6 * 0x84);
          bVar1 = *pbVar7;
          *pbVar7 = bVar1 & 0xfd | ((bVar1 ^ 1) & 1) << 1;
          *(undefined1 *)(iVar3 + iVar9 + uVar6 * 0x84 + 0x32) = 0;
        }
      }
    }
    *DAT_80117ef0 = (ushort)(1 << (uVar10 & 0x1f)) | *DAT_80117ef0;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
