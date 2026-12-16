// 功能：检查首字节值是否在 0、1 范围内，向下层提交 0 或参数错误 0x12，函数返回 0。
// 名称：FUN_001084c4
// 地址：0x1084c4
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

undefined4 FUN_001084c4(byte *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (1 < *param_1) {
    uVar1 = 0x12;
  }
  func_0x000bb49c(param_2,uVar1);
  return 0;
}
