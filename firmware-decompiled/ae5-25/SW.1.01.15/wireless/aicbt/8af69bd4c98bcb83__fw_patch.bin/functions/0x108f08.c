// 功能：功能未能确认；可见对 func_0x00082754、func_0x000a966c 的调用。
// 名称：entry_00108f08
// 地址：0x108f08
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

char entry_00108f08(int param_1,uint param_2)

{
  char cVar1;
  undefined2 uVar2;
  short sVar3;
  uint uVar4;
  int iVar5;

  uVar4 = func_0x00082754(param_2);
  if (uVar4 == 1) {
    iVar5 = *(int *)(&DAT_0016a258 + (param_2 >> 8) * 4);
    uVar2 = FUN_00108e48(*(undefined1 *)(param_1 + 1),*(undefined1 *)(iVar5 + 0x3f));
    *(undefined2 *)(iVar5 + 0x2a) = uVar2;
    uVar4 = param_2 >> 8 & 0xff;
    FUN_00108e00(uVar4);
    uVar2 = func_0x000a966c();
    uVar2 = func_0x000a91cc(uVar2,*(undefined2 *)(iVar5 + 0x2a),1);
    sVar3 = func_0x000a91cc(uVar2,*(undefined2 *)(iVar5 + 0x20),1);
    cVar1 = '\0';
    if (*(short *)(iVar5 + 0x20) != sVar3) {
      func_0x000b3704(uVar4);
      cVar1 = '\0';
    }
  }
  else {
    cVar1 = '\0';
    if (1 < uVar4) {
      cVar1 = (3 < (uVar4 - 0x16 & 0xff)) * '\x02';
    }
  }
  return cVar1;
}
