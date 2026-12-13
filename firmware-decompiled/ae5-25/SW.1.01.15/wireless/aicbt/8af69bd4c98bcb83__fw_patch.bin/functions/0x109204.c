// 功能：功能未能确认；可见对 func_0x00082754、func_0x000907fc 的调用。
// 名称：entry_00109204
// 地址：0x109204
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 entry_00109204(byte *param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  uVar4 = param_2 >> 8;
  iVar3 = *(int *)(&DAT_0016a258 + uVar4 * 4);
  iVar2 = func_0x00082754(param_2);
  if ((iVar2 != 0) && (3 < (iVar2 - 0x16U & 0xff))) {
    *(byte *)(iVar3 + 0x39) = *param_1 & 1;
    if ((*(char *)(iVar3 + 0x4f) == '\0') && (iVar2 = func_0x000907fc(), iVar2 != 0)) {
      *(undefined1 *)(iVar3 + 0x4f) = 1;
    }
    func_0x000841b0("EPC:%x,%x\n",*(undefined1 *)(iVar3 + 0x4f),param_1[2]);
    if (*(char *)(iVar3 + 0x4f) == '\0') {
      func_0x000a97b8(uVar4,0x1f,0x1a,*(undefined1 *)(iVar3 + 0x39));
    }
    else {
      bVar1 = param_1[2];
      if (bVar1 == 1) {
        iVar2 = FUN_00100118(uVar4 & 0xff);
        if (iVar2 != 0) {
          func_0x000841b0("EPCmax\n");
        }
      }
      else if (bVar1 == 2) {
        (*_DAT_00169264)(uVar4 & 0xff);
        func_0x000841b0("EPCddmax\n");
      }
      else if (bVar1 == 0) {
        iVar2 = FUN_001000bc(param_2 >> 8 & 0xff);
        if (iVar2 != 0) {
          func_0x000841b0("EPCmin\n");
        }
      }
      func_0x000a96f4(uVar4);
    }
  }
  return 0;
}
