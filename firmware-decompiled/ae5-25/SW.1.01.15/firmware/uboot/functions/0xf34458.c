// 功能：功能未能确认；函数体调用了 FUN_00f34f98。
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
