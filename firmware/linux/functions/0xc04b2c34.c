// 功能：初始化 once。
// 名称：init_once
// 地址：0xc04b2c34
// 组件：Linux
// 反编译器：Ghidra 12.2

void init_once(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __memzero(param_1,0x6c);
  __mutex_init(param_1 + 0x10,"&bdev->bd_mutex",&DAT_c08448f0);
  *(int *)(param_1 + 0x50) = param_1 + 0x50;
  *(int *)(param_1 + 0x54) = param_1 + 0x50;
  *(int *)(param_1 + 0x2c) = param_1 + 0x2c;
  *(int *)(param_1 + 0x30) = param_1 + 0x2c;
  inode_init_once(param_1 + 0x70);
  __mutex_init(param_1 + 0x60,"&bdev->bd_fsfreeze_mutex",&DAT_c08448f0,param_4);
  return;
}
