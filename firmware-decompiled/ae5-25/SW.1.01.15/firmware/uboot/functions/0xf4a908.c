// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x38 处的操作。
// 名称：FUN_00f4a908
// 地址：0xf4a908
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f4a908(int param_1,int param_2)

{
  undefined2 uVar1;
  uint uVar2;

  FUN_00f57fa0(param_1 + 0x38,0,0x10);
  if ((param_2 == 0) || (uVar2 = FUN_00f57ef8(param_2,0x10), 0xf < uVar2)) {
    *(undefined1 *)(param_1 + 0x38) = 0;
  }
  else {
    FUN_00f57d7c(param_1 + 0x38,param_2);
  }
  uVar1 = FUN_00f49f94(param_2);
  *(undefined2 *)(param_1 + 4) = uVar1;
  return;
}
