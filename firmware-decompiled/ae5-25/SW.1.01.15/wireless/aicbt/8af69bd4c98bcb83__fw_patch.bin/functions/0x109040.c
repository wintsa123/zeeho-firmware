// 功能：功能未能确认；可见对 func_0x000d8af0、func_0x00082754 的调用。
// 名称：entry_00109040
// 地址：0x109040
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

undefined4 entry_00109040(byte *param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;

  iVar5 = *(int *)(&DAT_0016a258 + (param_2 >> 8) * 4);
  iVar6 = iVar5 + 0x54;
  func_0x000d8af0(iVar6,param_1 + 1,8);
  *(byte *)(iVar5 + 0x57) = *(byte *)(iVar5 + 0x57) & 0xfb;
  *(byte *)(iVar5 + 0x59) = *(byte *)(iVar5 + 0x59) & 0xbd;
  uVar1 = func_0x00082754(param_2);
  if (uVar1 == 0x14) {
    func_0x00081f08(0x605,param_2);
    *(byte *)(iVar5 + 0x3a) = *param_1 & 1;
    iVar3 = func_0x000a952c(iVar6,9);
    if (iVar3 != 0) {
      iVar3 = func_0x000a952c(iVar6,0x3a);
      *(char *)(iVar5 + 0x4f) = '\x01' - (iVar3 == 0);
      uVar4 = 0;
      if (iVar3 != 0) {
        uVar4 = (undefined1)((DAT_00162116 & 7) >> 2);
      }
      *(undefined1 *)(iVar5 + 0x4f) = uVar4;
    }
    *(byte *)(iVar5 + 0x178) = *(byte *)(iVar5 + 0x178) | 1;
    iVar5 = func_0x000a952c(iVar6,0x3f);
    if (iVar5 == 0) {
      func_0x00082694(param_2,1);
    }
    else {
      func_0x0009bce4(param_2,param_2 >> 8,1);
    }
  }
  else {
    if (uVar1 < 0x15) {
      if (uVar1 == 0) {
        return 0;
      }
    }
    else if ((uVar1 - 0x16 & 0xff) < 4) {
      return 0;
    }
    uVar2 = func_0x00082754(param_2);
    func_0x00087cf8(uVar2,0,0,0);
  }
  return 0;
}
