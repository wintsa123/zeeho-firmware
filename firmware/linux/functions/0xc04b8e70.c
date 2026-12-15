// 功能：fsnotify 异步通知设置：调用 fasync_helper 注册/注销文件 fasync 结构，失败返回 -EINVAL（0xfffffffb），成功返回 0
// 名称：fsnotify_fasync
// 地址：0xc04b8e70
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fsnotify_fasync(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = fasync_helper();
  if (iVar1 < 0) {
    uVar2 = 0xfffffffb;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
