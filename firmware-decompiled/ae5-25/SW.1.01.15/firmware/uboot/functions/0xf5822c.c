// 功能：功能未能确认；检查条件 param_1 < 10000000。
// 名称：FUN_00f5822c
// 地址：0xf5822c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f5822c(uint param_1)

{
  uint uVar1;

  do {
    if (param_1 < 10000000) {
      uVar1 = param_1;
    }
    else {
      uVar1 = 10000000;
    }
    thunk_FUN_00f003e8(uVar1);
    param_1 = param_1 - uVar1;
  } while (param_1 != 0);
  return;
}
