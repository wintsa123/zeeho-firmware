// 功能：读取诊断子记录的状态字节，写入输出参数并返回 0。
// 名称：FUN_08014994
// 地址：0x8014994
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08014994(undefined1 *param_1)

{
  undefined1 uVar1;

  uVar1 = FUN_0801741c();
  *param_1 = uVar1;
  return 0;
}
