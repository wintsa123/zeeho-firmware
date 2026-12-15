// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e3fc20
// 地址：0x2e3fc20
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e3fc20(uint param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  iVar2 = 0xe;
  uVar1 = 0x3f;
  do {
    uVar3 = uVar1 ^ param_1;
    param_1 = param_1 >> 1;
    uVar1 = uVar1 >> 1;
    if ((uVar3 & 1) != 0) {
      uVar1 = uVar1 ^ 0x30;
    }
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}
