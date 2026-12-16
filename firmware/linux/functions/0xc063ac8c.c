// 功能：RX 队列 sysfs 属性读取通用入口：属性对象提供 show 回调时调用它，否则返回 -EIO。
// 名称：rx_queue_attr_show
// 地址：0xc063ac8c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 rx_queue_attr_show(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (*(code **)(param_2 + 8) == (code *)0x0) {
    return 0xfffffffb;
  }
                    /* WARNING: Could not recover jumptable at 0xc063ac90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(param_2 + 8))();
  return uVar1;
}
