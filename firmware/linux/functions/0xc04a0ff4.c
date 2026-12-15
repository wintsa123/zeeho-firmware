// 功能：dput 入口：若 dentry 为 NULL 直接返回；读取引用计数为 1 时跳转慢路径，否则用 lockref_put_return 快速递减。
// 名称：dput
// 地址：0xc04a0ff4
// 组件：Linux
// 反编译器：Ghidra 12.2

void dput(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  dput_part_0();
  return;
}
