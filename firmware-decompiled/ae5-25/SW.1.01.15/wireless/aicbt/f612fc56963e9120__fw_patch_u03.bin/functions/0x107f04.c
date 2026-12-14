// 功能：创建四字节命令应答，把状态字节和附加半字分别写入偏移 0 和 2，再提交。
// 名称：FUN_00107f04
// 地址：0x107f04
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

void FUN_00107f04(undefined4 param_1,undefined1 param_2,undefined2 param_3)

{
  undefined1 *puVar1;

  puVar1 = (undefined1 *)func_0x00081fe8(0x1101,0,param_1,4);
  *puVar1 = param_2;
  *(undefined2 *)(puVar1 + 2) = param_3;
  func_0x000d3ca8();
  return;
}
