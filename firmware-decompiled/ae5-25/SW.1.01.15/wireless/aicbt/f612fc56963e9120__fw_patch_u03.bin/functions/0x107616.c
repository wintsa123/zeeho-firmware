// 功能：先复制输入 +10 的长度字节到输出偏移 2，再把输入 +8 的半字写入输出开头。
// 名称：FUN_00107616
// 地址：0x107616
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

void FUN_00107616(int param_1,undefined2 *param_2)

{
  *(undefined1 *)(param_2 + 1) = *(undefined1 *)(param_1 + 10);
  *param_2 = *(undefined2 *)(param_1 + 8);
  return;
}
