// 功能：TX 队列 sysfs 属性写入通用入口：属性对象存在 store 回调时以 netdev_queue 为参数调用，否则返回 -EIO。
// 名称：netdev_queue_attr_store
// 地址：0xc063acd4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 netdev_queue_attr_store(int param_1,int param_2)

{
  undefined4 uVar1;

  if (*(code **)(param_2 + 0xc) == (code *)0x0) {
    return 0xfffffffb;
  }
                    /* WARNING: Could not recover jumptable at 0xc063ace0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(param_2 + 0xc))(param_1 + -0xc);
  return uVar1;
}
