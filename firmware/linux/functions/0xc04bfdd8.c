// 功能：删除指定属主在某文件上的 POSIX 锁：在栈上清零构造 FL_POSIX|0x40（fl_flags=0x41）、F_UNLCK(2)、fl_owner=param_2、fl_file=param_1、区间 0..LLONG_MAX 的临时锁，调用 vfs_lock_file(param_1, F_SETLK(6), &fl)，并在临时锁 fl_ops 带 fl_release_private 回调（+4）时调用之
// 名称：locks_remove_posix.part.0
// 地址：0xc04bfdd8
// 组件：Linux
// 反编译器：Ghidra 12.2

void locks_remove_posix_part_0(undefined4 param_1,undefined4 param_2)

{
  undefined1 auStack_88 [28];
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined1 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_2c;
  undefined4 uStack_28;

  iStack_2c = 0;
  uStack_60 = *(undefined4 *)(*(int *)(((uint)auStack_88 & 0xffffe000) + 0xc) + 0x1ec);
  uStack_28 = 0;
  uStack_64 = 2;
  uStack_48 = 0;
  uStack_44 = 0;
  uStack_68 = 0x41;
  uStack_40 = 0xffffffff;
  uStack_3c = 0x7fffffff;
  uStack_6c = param_2;
  uStack_4c = param_1;
  vfs_lock_file(param_1,6,auStack_88);
  if ((iStack_2c != 0) && (*(code **)(iStack_2c + 4) != (code *)0x0)) {
    (**(code **)(iStack_2c + 4))(auStack_88);
  }
  return;
}
