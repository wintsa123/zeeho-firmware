// 功能：serio 中断/接收处理：保存事件数据，若端口未挂接驱动则在收到数据且驱动请求重连时入队 SERIO_RESCAN 事件，否则回调端口处理函数。
// 名称：FUN_c05e3c50
// 地址：0xc05e3c50
// 组件：Linux
// 反编译器：Ghidra 12.2

uint FUN_c05e3c50(undefined4 *param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  undefined4 unaff_r7;

  *param_1 = param_2;
  param_1[1] = unaff_r7;
  disableIRQinterrupts();
  if (param_1[0x40] == 0) {
    uVar1 = 0;
    if ((param_3 == 0) &&
       (uVar1 = (*(byte *)(param_1 + 0x4e) & 3) >> 1,
       (int)((uint)*(byte *)(param_1 + 0x4e) << 0x1e) < 0)) {
      serio_queue_event(param_1 + 2,0);
      uVar1 = 1;
    }
  }
  else {
    uVar1 = (**(code **)(param_1[0x40] + 0x10))();
  }
  return uVar1;
}
