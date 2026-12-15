// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_80118dec
// 地址：0x80118dec
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

bool FUN_80118dec(undefined4 param_1,int param_2)

{
  int iVar1;

  if (param_2 == 6) {
    iVar1 = (uint)*(byte *)(iRam80118e24 + 0x47) * 0x30;
  }
  else {
    iVar1 = (uint)*(byte *)(iRam80118e24 + 0x47) * 0x40 + 0x90;
  }
  iVar1 = (*pcRam80118e2c)(iRam80118e28 + iVar1,param_1,param_2 << 2);
  return iVar1 == 0;
}
