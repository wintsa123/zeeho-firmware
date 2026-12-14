// 功能：创建七字节应答，将第二参数作为状态写入首字节，从第三参数复制六字节地址并提交。
// 名称：FUN_00108154
// 地址：0x108154
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

void FUN_00108154(undefined4 param_1,undefined1 param_2,undefined4 param_3)

{
  undefined1 *puVar1;

  puVar1 = (undefined1 *)func_0x00081fe8(0x1101,0,param_1,7);
  *puVar1 = param_2;
  func_0x000d8dd8(puVar1 + 1,param_3,6);
  func_0x000d3ca8(puVar1);
  return;
}
