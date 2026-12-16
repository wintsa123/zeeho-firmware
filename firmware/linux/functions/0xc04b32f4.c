// 功能：设置块设备 inode 大小：持 inode->i_rwsem 写锁后将 64 位的大小写入 bdev inode 的 i_size 字段再释放锁
// 名称：bd_set_size
// 地址：0xc04b32f4
// 组件：Linux
// 反编译器：Ghidra 12.2

void bd_set_size(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  down_write(*(int *)(param_1 + 8) + 100);
  iVar1 = *(int *)(param_1 + 8);
  *(undefined4 *)(iVar1 + 0x30) = param_3;
  *(undefined4 *)(iVar1 + 0x34) = param_4;
  up_write(*(int *)(param_1 + 8) + 100);
  return;
}
