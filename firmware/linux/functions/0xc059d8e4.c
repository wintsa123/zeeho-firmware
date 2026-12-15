// 功能：写事件属性：0/1 清/置 sdev 事件位图中的 INQUIRY 数据变化位（bit2）。
// 名称：sdev_store_evt_inquiry_change_reported
// 地址：0xc059d8e4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
sdev_store_evt_inquiry_change_reported
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = simple_strtoul(param_3,0,0,param_4,param_4);
  if (iVar1 == 0) {
    disableIRQinterrupts();
    *(uint *)(param_1 + -0x34) = *(uint *)(param_1 + -0x34) & 0xfffffffb;
  }
  else {
    if (iVar1 != 1) {
      return 0xffffffea;
    }
    disableIRQinterrupts();
    *(uint *)(param_1 + -0x34) = *(uint *)(param_1 + -0x34) | 4;
  }
  return param_4;
}
