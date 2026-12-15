// 功能：调度器 sysfs 属性的读入口：属性缺少 show 回调返回 -EIO，持有 sysfs 互斥锁，在调度器对象存在时调用 show 回调并解锁。
// 名称：elv_attr_show
// 地址：0xc0518cc0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 elv_attr_show(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if (*(int *)(param_2 + 8) == 0) {
    uVar1 = 0xfffffffb;
  }
  else {
    mutex_lock(param_1 + 0x24);
    uVar1 = 0xfffffffe;
    if (*(int *)(param_1 + -8) != 0) {
      uVar1 = (**(code **)(param_2 + 8))(param_1 + -8,param_3);
    }
    mutex_unlock(param_1 + 0x24);
  }
  return uVar1;
}
