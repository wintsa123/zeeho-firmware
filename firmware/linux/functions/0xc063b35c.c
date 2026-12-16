// 功能：sysfs 读取物理交换芯片 ID：获取 rtnl 锁失败走 restart_syscall 重试路径；持锁后设备状态小于 2 时返回 -EOPNOTSUPP，否则返回 -EINVAL。
// 名称：phys_switch_id_show
// 地址：0xc063b35c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 phys_switch_id_show(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = rtnl_trylock();
  if (iVar1 == 0) {
    uVar2 = speed_show_part_0();
    return uVar2;
  }
  if (*(byte *)(param_1 + -0x18) < 2) {
    uVar2 = 0xffffffa1;
  }
  else {
    uVar2 = 0xffffffea;
  }
  rtnl_unlock();
  return uVar2;
}
