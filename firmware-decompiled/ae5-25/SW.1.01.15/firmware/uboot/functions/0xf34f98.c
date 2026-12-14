// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f34a0c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00f34f98
// 地址：0xf34f98
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f34f98(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 uStack00000000;

  iVar3 = (int)&uStack00000000 - ((*(int *)(param_1 + 0x14) + 0x3fU & 0xffffffc0) + 0x40);
  iVar1 = (**(code **)(param_1 + 100))(*(undefined4 *)(param_1 + 4),0,1,iVar3);
  if (iVar1 == 1) {
    iVar1 = FUN_00f34a0c(iVar3);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = 0xffffffff;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
