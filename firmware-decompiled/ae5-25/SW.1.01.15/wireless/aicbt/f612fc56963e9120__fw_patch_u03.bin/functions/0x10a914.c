// 功能：功能未能确认；可见对 func_0x00082794、func_0x000a9940 的调用。
// 名称：entry_0010a914
// 地址：0x10a914
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

char entry_0010a914(int param_1,uint param_2)

{
  char cVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;

  uVar3 = func_0x00082794(param_2);
  if (uVar3 == 1) {
    iVar6 = *(int *)(&DAT_0016a264 + (param_2 >> 8) * 4);
    uVar2 = FUN_0010a854(*(undefined1 *)(param_1 + 1),*(undefined1 *)(iVar6 + 0x3f));
    *(undefined2 *)(iVar6 + 0x2a) = uVar2;
    uVar5 = param_2 >> 8 & 0xff;
    FUN_0010a80c(uVar5);
    uVar4 = func_0x000a9940();
    uVar4 = func_0x000a94a0(uVar4,*(undefined2 *)(iVar6 + 0x2a),1);
    uVar3 = func_0x000a94a0(uVar4,*(undefined2 *)(iVar6 + 0x20),1);
    cVar1 = '\0';
    if (*(ushort *)(iVar6 + 0x20) != uVar3) {
      func_0x000b39ec(uVar5);
      cVar1 = '\0';
    }
  }
  else {
    cVar1 = '\0';
    if (1 < uVar3) {
      cVar1 = (3 < (uVar3 - 0x16 & 0xff)) * '\x02';
    }
  }
  return cVar1;
}
