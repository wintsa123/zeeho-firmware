// 功能：功能未能确认；可见对 func_0x000ab30c、func_0x000ab2b4 的调用。
// 名称：FUN_00109e80
// 地址：0x109e80
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00109e80(void)

{
  ushort uVar1;
  undefined2 uVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ushort uVar8;
  uint uVar9;
  int local_2c [2];

  iVar7 = _DAT_00162718;
  iVar5 = func_0x000ab30c(7);
  if (iVar5 == 0) {
    return;
  }
  iVar5 = (uint)DAT_0016a4ca * 0xe;
  uVar1 = *(ushort *)(iVar5 + 0x40616992);
  func_0x000ab2b4();
  if ((uVar1 & 7) != 0) {
    return;
  }
  if (*(char *)(iVar7 + 0x3a) == '\x02') {
    if (*(char *)(iVar7 + 0x39) == '\0') {
      return;
    }
    if (-1 < (int)((uint)uVar1 << 0x17)) {
      return;
    }
    iVar7 = func_0x000ab30c(7);
    if (iVar7 == 0) {
      return;
    }
    func_0x000ab2b4();
    return;
  }
  uVar2 = *(undefined2 *)(iVar5 + 0x4061699c);
  if ((*(ushort *)(iVar5 + 0x40616994) & 0x7f) >> 3 != 2) {
    (*_DAT_00161994)((*(ushort *)(iVar5 + 0x40616994) & 0x7f) >> 3,0,0,0);
  }
  if (((*(char *)(iVar7 + 0x39) != '\0') && ((int)((uint)uVar1 << 0x17) < 0)) &&
     (iVar6 = func_0x000ab30c(7), iVar6 != 0)) {
    iVar6 = (uint)DAT_0016a4ca * 0xe;
    if ((*(ushort *)(iVar6 + 0x40616992) & 7) == 0) {
      uVar3 = *(ushort *)(&DAT_4061699a + iVar6);
      uVar4 = *(ushort *)(iVar6 + 0x40616996) >> 3;
      uVar8 = uVar4 & 0xff;
      iVar6 = func_0x00081fe8(0x501,0,0xff,uVar8 + 0x10);
      *(char *)(iVar6 + 0xe) = (char)uVar4;
      func_0x000d8dd8(iVar6 + 0xf,uVar3 + 0x40610000,uVar8);
      func_0x000ab2b4();
      goto LAB_00109f18;
    }
    func_0x000ab2b4();
  }
  iVar6 = func_0x00081fe8(0x501,0,0xff,0x10);
  *(undefined1 *)(iVar6 + 0xe) = 0;
LAB_00109f18:
  func_0x000ba954(uVar2,0,iVar6,iVar6 + 7,0,local_2c,iVar6 + 6);
  uVar9 = local_2c[0] * 4 - CONCAT22(_DAT_406167fa,_DAT_406167f8);
  if ((int)uVar9 < 0) {
    uVar9 = uVar9 + 0x10000000;
  }
  *(short *)(iVar6 + 10) = (short)((uVar9 & 0x1ffff) >> 2);
  *(char *)(iVar6 + 0xc) = (char)*(undefined2 *)(iVar5 + 0x40616998);
  *(byte *)(iVar6 + 0xd) = (byte)(uVar1 >> 8) & 1;
  func_0x0008203c(iVar6);
  if (*(byte *)(iVar7 + 0x3c) < *(byte *)(iVar7 + 0x3b)) {
    *(byte *)(iVar7 + 0x3c) = *(byte *)(iVar7 + 0x3c) + 1;
  }
  return;
}
