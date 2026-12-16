// 功能：将调用转交给 scsi_set_medium_removal。
// 名称：sr_lock_door
// 地址：0xc05a457c
// 组件：Linux
// 反编译器：Ghidra 12.2

void sr_lock_door(int param_1,int param_2)

{
  scsi_set_medium_removal(*(undefined4 *)(*(int *)(param_1 + 0x10) + 8),param_2 != 0);
  return;
}
