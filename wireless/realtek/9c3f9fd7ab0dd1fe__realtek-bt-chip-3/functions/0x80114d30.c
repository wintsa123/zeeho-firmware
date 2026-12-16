// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xff00，返回处理结果。
// 名称：FUN_80114d30
// 地址：0x80114d30
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80114d30(int param_1)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;

  iVar3 = (*pcRam80114d9c)();
  bVar1 = *(byte *)(param_1 + 8) >> 5;
  uVar4 = (*(code *)*puRam80114da0)((int)*(char *)(iVar3 + 0x3d),0);
  if (bVar1 < 2) {
    uVar2 = (*(code *)*puRam80114da8)(uVar4,0,0,(int)*(char *)(iRam80114da4 + 0x2d));
    if (bVar1 == 1) {
      uVar2 = uVar2 << 8 | *puRam80114dac & 0xff;
    }
    else {
      uVar2 = *puRam80114dac & 0xff00 | uVar2;
    }
    *puRam80114dac = uVar2;
  }
  return 0;
}
