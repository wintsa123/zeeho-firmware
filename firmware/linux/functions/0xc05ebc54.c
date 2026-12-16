// 功能：遍历所有 I2C 设备：持适配器互斥锁调用 bus_for_each_dev 对每个设备执行回调，最后释放锁。
// 名称：i2c_for_each_dev
// 地址：0xc05ebc54
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
i2c_for_each_dev(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  mutex_lock(&DAT_c082bd24);
  uVar1 = bus_for_each_dev(&DAT_c082bd30,0,param_1,param_2,param_4);
  mutex_unlock(&DAT_c082bd24);
  return uVar1;
}
