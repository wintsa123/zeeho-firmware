// 功能：关闭 PM QoS 设备：调用 pm_qos_remove_request 移除该文件对应的请求并 kfree 请求对象。
// 名称：pm_qos_power_release
// 地址：0xc043bd74
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 pm_qos_power_release(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_2 + 0x78);
  pm_qos_remove_request(uVar1);
  kfree(uVar1);
  return 0;
}
