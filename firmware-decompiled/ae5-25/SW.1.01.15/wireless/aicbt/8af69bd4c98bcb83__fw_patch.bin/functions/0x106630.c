// 功能：把接收状态设为 1，向底层回调传入对象 +8 的记录头缓冲、所需长度和完成入口，再通知事件位 4。
// 名称：FUN_00106630
// 地址：0x106630
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

void FUN_00106630(undefined4 *param_1,undefined4 param_2)

{
  *(undefined1 *)(param_1 + 3) = 1;
  (**(code **)*param_1)(param_1 + 2,param_2,&LAB_00106774_1);
  func_0x00080e6c(4);
  return;
}
