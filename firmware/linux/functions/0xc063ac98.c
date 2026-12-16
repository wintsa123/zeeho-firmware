// 功能：RX 队列 sysfs 属性写入通用入口：属性对象提供 store 回调时调用它，否则返回 -EIO。
// 名称：rx_queue_attr_store
// 地址：0xc063ac98
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 rx_queue_attr_store(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (*(code **)(param_2 + 0xc) == (code *)0x0) {
    return 0xfffffffb;
  }
                    /* WARNING: Could not recover jumptable at 0xc063aca2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(param_2 + 0xc))();
  return uVar1;
}
