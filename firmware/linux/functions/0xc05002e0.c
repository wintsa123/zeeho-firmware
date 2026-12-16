// 功能：keyring 环检测迭代器：遍历 keyring 中的 key，若遇到等于搜索上下文中待检测 keyring 的项，则把上下文错误码写为 -EDEADLK 并返回真终止搜索。
// 名称：keyring_detect_cycle_iterator
// 地址：0xc05002e0
// 组件：Linux
// 反编译器：Ghidra 12.2

bool keyring_detect_cycle_iterator(uint param_1,int param_2)

{
  bool bVar1;

  bVar1 = *(uint *)(param_2 + 0x14) == (param_1 & 0xfffffffc);
  if (bVar1) {
    *(undefined4 *)(param_2 + 0x30) = 0xffffffdd;
  }
  return bVar1;
}
