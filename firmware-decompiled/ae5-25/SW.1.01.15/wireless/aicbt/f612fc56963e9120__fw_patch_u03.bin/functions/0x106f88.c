// 功能：以消息类型 0x1101 和首参数申请单字节负载，把第二参数写入该字节后提交消息。
// 名称：FUN_00106f88
// 地址：0x106f88
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

void FUN_00106f88(undefined4 param_1,undefined1 param_2)

{
  undefined1 *puVar1;

  puVar1 = (undefined1 *)func_0x00081fe8(0x1101,0,param_1,1);
  *puVar1 = param_2;
  func_0x000d3ca8();
  return;
}
