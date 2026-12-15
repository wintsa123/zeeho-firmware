// 功能：处理 /dev/loop-control 的 ioctl：添加、删除 loop 设备及获取空闲 loop 编号。
// 名称：loop_control_ioctl
// 地址：0xc0592588
// 组件：Linux
// 反编译器：Ghidra 12.2

int loop_control_ioctl(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *apuStack_14 [2];

  mutex_lock(&DAT_c0821e9c);
  if (param_2 == 0x4c81) {
    iVar1 = loop_lookup(apuStack_14,param_3);
    if (-1 < iVar1) {
      mutex_lock(apuStack_14[0] + 0x3c);
      if ((apuStack_14[0][0x3b] == 0) && ((int)apuStack_14[0][1] < 1)) {
        *(undefined4 *)(apuStack_14[0][0x59] + 0x210) = 0;
        mutex_unlock(apuStack_14[0] + 0x3c);
        idr_remove(&DAT_c0849818,*apuStack_14[0]);
        loop_remove(apuStack_14[0]);
      }
      else {
        iVar1 = -0x10;
        mutex_unlock(apuStack_14[0] + 0x3c);
      }
    }
  }
  else if (param_2 == 0x4c82) {
    iVar1 = loop_lookup_part_0(apuStack_14);
    if (iVar1 < 0) {
      iVar1 = loop_add(apuStack_14,0xffffffff);
    }
  }
  else if (param_2 == 0x4c80) {
    iVar1 = loop_lookup(apuStack_14,param_3);
    if (iVar1 < 0) {
      iVar1 = loop_add(apuStack_14,param_3);
      mutex_unlock(&DAT_c0821e9c);
      return iVar1;
    }
    iVar1 = -0x11;
  }
  else {
    iVar1 = -0x26;
  }
  mutex_unlock(&DAT_c0821e9c);
  return iVar1;
}
