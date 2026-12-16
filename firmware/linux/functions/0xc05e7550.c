// 功能：处理 EV_FF 力反馈事件：FF_GAIN、FF_AUTOCENTER 校验能力后调用 set_gain/set_autocenter 回调，其他效果码在范围内调用 play 回调。
// 名称：input_ff_event
// 地址：0xc05e7550
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 input_ff_event(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;

  if (param_2 != 0x15) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0xc0);
  if (param_3 == 0x60) {
    if ((*(int *)(param_1 + 0xa0) << 0x1f < 0) && (param_4 < 0x10000)) {
      (**(code **)(iVar1 + 0xc))(param_1,param_4 & 0xffff,*(code **)(iVar1 + 0xc),param_4,param_4);
    }
  }
  else if (param_3 == 0x61) {
    if ((*(int *)(param_1 + 0xa0) << 0x1e < 0) && (param_4 < 0x10000)) {
      (**(code **)(iVar1 + 0x10))(param_1,param_4 & 0xffff);
    }
  }
  else if (((-1 < param_3) && (param_3 < *(int *)(iVar1 + 0x38))) &&
          (*(int *)(iVar1 + (param_3 + 0x10) * 4) != 0)) {
    (**(code **)(iVar1 + 8))(param_1,param_3,param_4);
  }
  return 0;
}
