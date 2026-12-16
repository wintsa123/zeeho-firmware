// 功能：governor 属性统一写包装：加锁检查 gov_attr_set 引用计数非零，再调用具体属性的 store 回调。
// 名称：governor_store
// 地址：0xc05f3b20
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 governor_store(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  mutex_lock(param_1 + 0x2c);
  if (*(int *)(param_1 + 0x38) == 0) {
    uVar1 = 0xfffffff0;
  }
  else {
    uVar1 = (**(code **)(param_2 + 0xc))(param_1,param_3,param_4);
  }
  mutex_unlock(param_1 + 0x2c);
  return uVar1;
}
