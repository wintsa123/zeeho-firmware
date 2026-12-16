// 功能：释放 configfs 文件私有数据：递减模块引用，释放缓冲页和 configfs 属性缓冲区。
// 名称：configfs_release
// 地址：0xc04cf664
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 configfs_release(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_2 + 0x78);
  module_put(*(undefined4 *)(iVar1 + 0x3c));
  if (*(int *)(iVar1 + 0x10) != 0) {
    free_pages(*(int *)(iVar1 + 0x10),0);
  }
  kfree(iVar1);
  return 0;
}
