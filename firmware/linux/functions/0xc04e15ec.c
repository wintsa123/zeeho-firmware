// 功能：将 inode 的属性有效期清零，强制后续访问重新向守护进程查询属性。
// 名称：fuse_invalidate_attr
// 地址：0xc04e15ec
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_invalidate_attr(int param_1)

{
  *(undefined4 *)(param_1 + 0x140) = 0;
  *(undefined4 *)(param_1 + 0x144) = 0;
  return;
}
