// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffef、0xce4、0xce6，返回处理结果。
// 名称：FUN_80118a94
// 地址：0x80118a94
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80118a94(undefined2 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_20 [3];
  undefined1 uStack_1d;
  byte *pbStack_18;
  uint uStack_14;

  uStack_14 = (uint)*(byte *)((int)param_1 + 3);
  pbStack_18 = (byte *)(uint)*(byte *)(param_1 + 2);
  iVar1 = (*pcRam80118b44)(2);
  uVar2 = 0xc;
  if (iVar1 != 0) {
    if (uStack_14 == 0 && pbStack_18 == (byte *)0x0) {
      (*pcRam80118b48)();
      uVar2 = 0;
    }
    else {
      uVar2 = 0x12;
      if (pbStack_18 <= (byte *)(uint)*pbRam80118b58) {
        uVar2 = (*pcRam80118b5c)(uStack_14,(int)param_1 + 5);
        iVar1 = (*pcRam80118b60)();
        if (iVar1 == 0) {
          pbStack_18 = pbRam80118b64;
          *puRam80118b6c = *puRam80118b6c & 0xffef;
          (*pcRam80118b70)(0,0);
          *pbStack_18 = *pbStack_18 & 0xfe;
        }
        else {
          *pbRam80118b64 = *pbRam80118b64 | 1;
          iVar1 = iRam80118b68;
          *(undefined2 *)(iRam80118b68 + 0xce4) = *(undefined2 *)(iRam80118b68 + 0xce6);
          *(undefined1 *)(iVar1 + 0xce8) = 0;
        }
      }
    }
  }
  (*pcRam80118b4c)();
  (*pcRam80118b50)(*param_1,auStack_20);
  uStack_1d = (undefined1)uVar2;
  (*pcRam80118b54)(0xe,auStack_20,4);
  return uVar2;
}
