// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xc44、0xc48，返回处理结果。
// 名称：FUN_80111dc4
// 地址：0x80111dc4
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80111dc4(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  if ((*(byte *)(iRam80111e18 + 1) & 0x1c) == 4) {
    iVar1 = (*pcRam80111e1c)(0xff);
    if (iVar1 == 0x20) {
      uVar3 = 3;
      uVar2 = 0xc44;
    }
    else {
      uVar3 = 2;
      uVar2 = 0xc48;
    }
    (*pcRam80111e24)(1,0xfa,uVar2,30000,1,uRam80111e20,uVar3);
  }
  return 0;
}
