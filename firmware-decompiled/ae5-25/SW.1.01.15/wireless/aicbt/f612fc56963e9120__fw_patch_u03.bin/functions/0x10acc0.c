// 功能：功能未能确认；可见对 func_0x00082794、func_0x00090840 的调用。
// 名称：entry_0010acc0
// 地址：0x10acc0
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 entry_0010acc0(byte *param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  uVar3 = param_2 >> 8;
  iVar4 = *(int *)(&DAT_0016a264 + uVar3 * 4);
  iVar2 = func_0x00082794(param_2);
  if ((iVar2 != 0) && (3 < (iVar2 - 0x16U & 0xff))) {
    *(byte *)(iVar4 + 0x39) = *param_1 & 1;
    if (*(char *)(iVar4 + 0x4f) == '\0') {
      iVar2 = func_0x00090840();
      if (iVar2 == 0) {
        if (*(char *)(iVar4 + 0x4f) == '\0') {
          func_0x000a9a8c(uVar3 & 0xff,0x1f,0x1a,*(undefined1 *)(iVar4 + 0x39));
          return 0;
        }
      }
      else {
        *(undefined1 *)(iVar4 + 0x4f) = 1;
      }
    }
    bVar1 = param_1[2];
    if (bVar1 == 1) {
      FUN_0010010c(uVar3 & 0xff);
    }
    else if (bVar1 == 2) {
      (*_DAT_00169270)(uVar3 & 0xff);
    }
    else if (bVar1 == 0) {
      FUN_001000b8(uVar3 & 0xff);
    }
    func_0x000a99c8(param_2 >> 8 & 0xff);
  }
  return 0;
}
