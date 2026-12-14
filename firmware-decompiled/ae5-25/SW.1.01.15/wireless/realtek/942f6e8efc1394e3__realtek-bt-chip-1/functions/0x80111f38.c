// 功能：功能未能确认。读取 0x801204ec 的字，按 v0 是否为零选择路径，通过 0x80111fac 的字面量 0x80040c91 转交处理。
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
