// 功能：断开 hidraw：标记设备离线、通知已打开实例并唤醒等待者、销毁设备节点，若无打开实例则释放 hidraw_dev。
// 名称：hidraw_disconnect
// 地址：0xc060caec
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hidraw_disconnect(int param_1)

{
  uint *puVar1;

  puVar1 = *(uint **)(param_1 + 0xde4);
  mutex_lock(&DAT_c082dce4);
  puVar1[1] = 0;
  if (puVar1[2] != 0) {
    (**(code **)(*(int *)(puVar1[5] + 0xdc4) + 0xc))();
    __wake_up(puVar1 + 3,1,1,0);
  }
  device_destroy(_DAT_c084b1bc,*puVar1 | _DAT_c084b1b8 << 0x14);
  if (puVar1[2] == 0) {
    drop_ref_part_0(puVar1);
  }
  mutex_unlock(&DAT_c082dce4);
  return;
}
