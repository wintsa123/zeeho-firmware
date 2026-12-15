// 功能：保存 min/max 延迟并在设备支持周期配置时重算缩放参数，随后把该时钟事件设备注册进内核。
// 名称：clockevents_config_and_register
// 地址：0xc044e594
// 组件：Linux
// 反编译器：Ghidra 12.2

void clockevents_config_and_register
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x5c) = param_3;
  *(undefined4 *)(param_1 + 0x60) = param_4;
  if (*(int *)(param_1 + 0x34) << 0x1e < 0) {
    clockevents_config_part_0();
  }
  clockevents_register_device(param_1);
  return;
}
