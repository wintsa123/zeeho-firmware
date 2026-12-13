// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_80114d30
// 地址：0x80114d30
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

undefined4 FUN_80114d30(int param_1)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;

  iVar3 = (*DAT_80114d9c)();
  bVar1 = *(byte *)(param_1 + 8) >> 5;
  uVar4 = (*(code *)*DAT_80114da0)((int)*(char *)(iVar3 + 0x3d),0);
  if (bVar1 < 2) {
    uVar2 = (*(code *)*DAT_80114da8)(uVar4,0,0,(int)*(char *)(DAT_80114da4 + 0x2d));
    if (bVar1 == 1) {
      uVar2 = uVar2 << 8 | *DAT_80114dac & 0xff;
    }
    else {
      uVar2 = *DAT_80114dac & 0xff00 | uVar2;
    }
    *DAT_80114dac = uVar2;
  }
                    /* WARNING: Treating indirect jump as return */
  return 0;
}
