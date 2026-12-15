// 功能：GPU 调试文件系统接口删除非空目录节点并清空保存的指针。
// 名称：gckDEBUGFS_DIR_Deinit
// 地址：0xc056f108
// 组件：Linux
// 反编译器：Ghidra 12.2

void gckDEBUGFS_DIR_Deinit(int *param_1)

{
  if (*param_1 != 0) {
    debugfs_remove();
    *param_1 = 0;
  }
  return;
}
