// 功能：功能未能确认。读取 0x80124c4c 的字，写入 v1+0x1b 指向的字节，比较 v0 与 4，通过 0x80114e38 的字面量 0x8005300d 转交处理。
// 名称：FUN_80114db0
// 地址：0x80114db0
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80114db0(char *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  iVar4 = *(int *)(iRam80114e34 + 8);
  if (iVar4 != 0) {
    iVar2 = (*pcRam80114e38)(iVar4);
    uVar3 = *(byte *)(iVar4 + 8) & 7;
    if ((uVar3 < 4) && ((1 << uVar3 & 0xbU) != 0)) {
      bVar1 = *(byte *)(iVar2 + 0x1d);
      if (*param_1 == '\x05') {
        (*pcRam80114e44)(0);
      }
      if ((((bVar1 >> 1 & 1) != 0) && (*(byte *)(iVar2 + 0x17) != 0)) &&
         ((int)(*(byte *)(iVar2 + 0x17) - 1) <= (int)(uint)*(byte *)(iVar2 + 0x1b))) {
        *(byte *)(iVar2 + 0x1b) = *(byte *)(iVar2 + 0x1b) + 1;
      }
    }
    else {
      (*pcRam80114e40)(2,0xfa,0x42f0,0xd39,1,uRam80114e3c,uVar3);
    }
  }
  return 0;
}
