// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1a954，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d7d56e
// 地址：0x2d7d56e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d7d56e(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_1c;

  iVar2 = 0xb;
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  local_1c = param_2;
  while( true ) {
    iVar1 = FUN_ram_02d1a954(uVar3,&local_1c,8);
    if (iVar1 == 0) {
      return;
    }
    if (iVar1 != 7) break;
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) {
      return;
    }
  }
  return;
}
