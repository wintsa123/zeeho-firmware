// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4，使用字符串 "cycle cac=%d rac=%d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f08264
// 地址：0xf08264
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f08264(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0xa4);
  if (*(int *)(iVar3 + -8) == -0x63ffd480) {
    uVar1 = *(undefined4 *)(iVar3 + 0xd88);
    uVar2 = *(undefined4 *)(iVar3 + 0xd8c);
  }
  else {
    uVar1 = *(undefined4 *)(iVar3 + 0xd74);
    uVar2 = *(undefined4 *)(iVar3 + 0xd78);
  }
  FUN_00f19ce4("  cycle cac=%d rac=%d\n",uVar1,uVar2);
  return;
}
