// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f34f98，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f34458
// 地址：0xf34458
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f34458(int param_1)

{
  int iVar1;
  undefined1 uVar2;

  iVar1 = FUN_00f34f98();
  if (iVar1 == 0) {
    uVar2 = 2;
  }
  else {
    uVar2 = 0;
  }
  *(undefined1 *)(param_1 + 8) = uVar2;
  return;
}
