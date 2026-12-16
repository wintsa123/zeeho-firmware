// 功能：安装接收回调，取得索引 7 的硬件描述符后处理状态、地址和数据长度，满足条件时递增 +0x3c。
// 名称：FUN_00108178
// 地址：0x108178
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00108178(void)

{
  ushort uVar1;
  undefined2 uVar2;
  ushort uVar3;
  ushort uVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  ushort uVar9;
  int iVar10;
  undefined1 *puVar11;
  int local_2c [2];

  iVar8 = _DAT_0016270c;
  *(undefined1 **)(_DAT_0016270c + 0x1c) = &LAB_0010806c_1;
  iVar6 = func_0x000ab034(7);
  if (iVar6 == 0) {
    return;
  }
  iVar6 = (uint)DAT_0016a4be * 0xe;
  uVar1 = *(ushort *)(iVar6 + 0x40616992);
  if (*(char *)(iVar8 + 0x3c) == '\0') {
    func_0x000800f0(&DAT_0010c310,0,0x47);
  }
  func_0x000aafdc();
  if ((uVar1 & 7) != 0) {
    return;
  }
  if (*(char *)(iVar8 + 0x3a) == '\x02') {
    if (*(char *)(iVar8 + 0x39) == '\0') {
      return;
    }
    if (-1 < (int)((uint)uVar1 << 0x17)) {
      return;
    }
    iVar8 = func_0x000ab034(7);
    if (iVar8 == 0) {
      return;
    }
    func_0x000aafdc();
    return;
  }
  uVar2 = *(undefined2 *)(iVar6 + 0x4061699c);
  if ((*(ushort *)(iVar6 + 0x40616994) & 0x7f) >> 3 != 2) {
    (*_DAT_00161994)((*(ushort *)(iVar6 + 0x40616994) & 0x7f) >> 3,0,0,0);
  }
  iVar10 = 0;
  if (((*(char *)(iVar8 + 0x39) != '\0') && (iVar10 = 0, (int)((uint)uVar1 << 0x17) < 0)) &&
     (iVar10 = func_0x000ab034(7), iVar10 != 0)) {
    iVar7 = (uint)DAT_0016a4be * 0xe;
    if ((*(ushort *)(iVar7 + 0x40616992) & 7) == 0) {
      uVar3 = *(ushort *)(&DAT_4061699a + iVar7);
      uVar4 = *(ushort *)(iVar7 + 0x40616996) >> 3;
      uVar9 = uVar4 & 0xff;
      iVar7 = func_0x00081f98(0x501,0,0xff,uVar9 + 0x10);
      *(char *)(iVar7 + 0xe) = (char)uVar4;
      func_0x000d8af0(iVar7 + 0xf,uVar3 + 0x40610000,uVar9);
      func_0x000aafdc();
      func_0x000ba66c(uVar2,0,iVar7,iVar7 + 7,0,local_2c,iVar7 + 6);
      goto LAB_00108236;
    }
    func_0x000aafdc(*(undefined2 *)(iVar7 + 0x40616998));
  }
  iVar7 = func_0x00081f98(0x501,0,0xff,0x10);
  *(undefined1 *)(iVar7 + 0xe) = 0;
  func_0x000ba66c(uVar2,0,iVar7,iVar7 + 7,0,local_2c,iVar7 + 6);
  if ((iVar10 != 0) && (iVar10 = FUN_00108108(iVar7), iVar10 == 0)) {
    func_0x00082048(iVar7 + -0xc);
    return;
  }
LAB_00108236:
  *(short *)(iVar7 + 10) =
       (short)((local_2c[0] * 4 - CONCAT22(_DAT_406167fa,_DAT_406167f8) & 0x1ffffU) >> 2);
  puVar11 = (undefined1 *)0x16a066;
  do {
    iVar10 = func_0x00084228(puVar11,iVar7);
    bVar5 = (byte)(uVar1 >> 8);
    if (iVar10 != 0) {
      *(char *)(iVar7 + 0xc) = (char)*(undefined2 *)(iVar6 + 0x40616998);
      *(byte *)(iVar7 + 0xd) = bVar5 & 1;
      func_0x00081fec(iVar7);
      return;
    }
    puVar11 = puVar11 + 6;
  } while (puVar11 != &DAT_0016a0a2);
  *(char *)(iVar7 + 0xc) = (char)*(undefined2 *)(iVar6 + 0x40616998);
  *(byte *)(iVar7 + 0xd) = bVar5 & 1;
  func_0x00081fec(iVar7);
  if (*(byte *)(iVar8 + 0x3c) < *(byte *)(iVar8 + 0x3b)) {
    *(byte *)(iVar8 + 0x3c) = *(byte *)(iVar8 + 0x3c) + 1;
  }
  return;
}
