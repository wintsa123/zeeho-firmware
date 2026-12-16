// 功能：处理 input_dev 的事件回调：EV_FF 交给力反馈核心，EV_LED 查找 LED 字段写入并排队 LED worker，其余事件返回错误。
// 名称：hidinput_input_event
// 地址：0xc060b434
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 hidinput_input_event(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 auStack_1c [2];

  iVar3 = *(int *)(param_1 + 0x1d4);
  if (param_2 == 0x15) {
    uVar2 = input_ff_event();
    return uVar2;
  }
  if (param_2 == 0x11) {
    iVar1 = hidinput_find_field(iVar3,0x11,param_3,auStack_1c);
    if (iVar1 == -1) {
      dev_warn(param_1 + 0x188,"event field not found\n");
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 0;
      hid_set_field(auStack_1c[0],iVar1,param_4);
      queue_work_on(1,0,iVar3 + 0xc5c);
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
