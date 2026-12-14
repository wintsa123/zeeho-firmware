// 功能：以消息类型 0x1101 和首参数申请单字节负载，把第二参数写入该字节后提交消息。
// 名称：FUN_00101bd8
// 地址：0x101bd8
// 组件：fw_patch_test.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00101bd8(undefined4 param_1,undefined1 param_2)

{
  undefined1 *puVar1;

  puVar1 = (undefined1 *)func_0x00081f98(_DAT_00101bf0,0,param_1,1);
  *puVar1 = param_2;
  func_0x000d39c0();
  return;
}
