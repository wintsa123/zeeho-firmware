// 功能：功能未能确认；可见对 func_0x00082794、func_0x000d8dd8 的调用。
// 名称：entry_0010a984
// 地址：0x10a984
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

undefined4 entry_0010a984(byte *param_1,uint param_2)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(&DAT_0016a264 + (param_2 >> 8) * 4);
  iVar1 = func_0x00082794(param_2);
  if ((iVar1 != 0) && (3 < (iVar1 - 0x16U & 0xff))) {
    *(byte *)(iVar3 + 0x39) = *param_1 & 1;
    iVar4 = iVar3 + 0x54;
    func_0x000d8dd8(iVar4,param_1 + 1,8);
    *(byte *)(iVar3 + 0x57) = *(byte *)(iVar3 + 0x57) & 0xfb;
    *(byte *)(iVar3 + 0x59) = *(byte *)(iVar3 + 0x59) & 0xbd;
    func_0x000a9d6c(param_2 >> 8 & 0xff,*param_1 & 1);
    iVar1 = func_0x000a9800(iVar4,9);
    if (iVar1 != 0) {
      iVar1 = func_0x000a9800(iVar4,0x3a);
      *(char *)(iVar3 + 0x4f) = '\x01' - (iVar1 == 0);
      uVar2 = 0;
      if (iVar1 != 0) {
        uVar2 = (undefined1)((DAT_0016211e & 7) >> 2);
      }
      *(undefined1 *)(iVar3 + 0x4f) = uVar2;
    }
    iVar1 = func_0x00090840();
    if (iVar1 != 0) {
      *(undefined1 *)(iVar3 + 0x4f) = 1;
    }
    *(byte *)(iVar3 + 0x178) = *(byte *)(iVar3 + 0x178) | 1;
  }
  return 0;
}
