// 功能：把状态设为 3，向底层回调提交对象 +0xb 的单字节缓冲和同一完成入口。
// 名称：FUN_00107680
// 地址：0x107680
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

void FUN_00107680(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 3) = 3;
  (**(code **)*param_1)((int)param_1 + 0xb,1,&LAB_0010778c_1);
  return;
}
