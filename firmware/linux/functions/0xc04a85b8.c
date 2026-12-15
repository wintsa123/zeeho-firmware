// 功能：seq_open_private 的包装：调用 __seq_open_private 分配并打开 seq_file，失败返回 -ENOMEM，成功返回 0
// 名称：seq_open_private
// 地址：0xc04a85b8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 seq_open_private(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __seq_open_private();
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
