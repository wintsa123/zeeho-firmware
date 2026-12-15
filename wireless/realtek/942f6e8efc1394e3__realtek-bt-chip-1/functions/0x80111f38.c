// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffff，返回处理结果。
// 名称：FUN_80111f38
// 地址：0x80111f38
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80111f38(uint param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  uVar1 = (*(code *)*puRam80111fa4)();
  iVar4 = (param_1 & 0xffff) * 700 + iRam80111fa8;
  uVar2 = (*pcRam80111fac)(*(undefined4 *)(iVar4 + 0x40),uVar1,0);
  if (((*(int *)(iVar4 + 0x44) == -1) &&
      (iVar3 = (*pcRam80111fb4)(0,iVar4 + 0x44,uRam80111fb0,param_1 & 0xffff,0), iVar3 != 0)) ||
     (iVar4 = (*pcRam80111fb8)(*(undefined4 *)(iVar4 + 0x44),(uVar2 >> 1) * 5 - 0x78 >> 3),
     iVar4 != 0)) {
    return 0xff;
  }
  return 0;
}
