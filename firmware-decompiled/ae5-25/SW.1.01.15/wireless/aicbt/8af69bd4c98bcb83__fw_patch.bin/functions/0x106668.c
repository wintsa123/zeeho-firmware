// 功能：把状态设为 3，向底层回调提交对象 +0xb 的单字节缓冲和同一完成入口。
// 名称：FUN_00106668
// 地址：0x106668
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

void FUN_00106668(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 3) = 3;
  (**(code **)*param_1)((int)param_1 + 0xb,1,&LAB_00106774_1);
  return;
}
