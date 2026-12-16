// 功能：队列 sysfs 属性读取通用包装：取 sysfs 锁并检查队列未死亡后，调用具体属性 show 回调生成输出；队列死亡时返回 -ENODEV。
// 名称：queue_attr_show
// 地址：0xc051d0f4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 queue_attr_show(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;

  if (*(int *)(param_2 + 8) == 0) {
    uVar1 = 0xfffffffb;
  }
  else {
    iVar2 = param_1 + 0x178;
    mutex_lock(iVar2);
    if (*(int *)(param_1 + -0x10) << 0x1a < 0) {
      uVar1 = 0xfffffffe;
      mutex_unlock(iVar2);
    }
    else {
      uVar1 = (**(code **)(param_2 + 8))(param_1 + -0x214,param_3);
      mutex_unlock(iVar2);
    }
  }
  return uVar1;
}
