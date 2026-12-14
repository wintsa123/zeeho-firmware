// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x42f0、0xd39，返回处理结果。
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
