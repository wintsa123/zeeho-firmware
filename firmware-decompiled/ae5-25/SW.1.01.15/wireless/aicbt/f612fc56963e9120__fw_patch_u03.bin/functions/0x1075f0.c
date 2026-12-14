// 功能：依次把输入 +8 的半字和 +10 的字节复制到输出偏移 0、2，形成三字节记录头。
// 名称：FUN_001075f0
// 地址：0x1075f0
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

void FUN_001075f0(int param_1,undefined2 *param_2)

{
  *param_2 = *(undefined2 *)(param_1 + 8);
  *(undefined1 *)(param_2 + 1) = *(undefined1 *)(param_1 + 10);
  return;
}
