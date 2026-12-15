// 功能：擦除力反馈效果：关中断下检查效果是否被设备占用，调用设备 erase 回调并释放效果状态。
// 名称：erase_effect
// 地址：0xc05e74e8
// 组件：Linux
// 反编译器：Ghidra 12.2

int erase_effect(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xc0);
  if ((-1 < param_2) && (param_2 < *(int *)(iVar2 + 0x38))) {
    iVar1 = iVar2 + param_2 * 4;
    if (*(int *)(iVar1 + 0x40) != 0) {
      if (param_3 != *(int *)(iVar1 + 0x40) && param_3 != 0) {
        return -0xd;
      }
      disableIRQinterrupts();
      (**(code **)(iVar2 + 8))(param_1,param_2,0,*(code **)(iVar2 + 8),param_4);
      *(undefined4 *)(iVar1 + 0x40) = 0;
      enableIRQinterrupts();
      if (*(code **)(iVar2 + 4) == (code *)0x0) {
        return 0;
      }
      iVar2 = (**(code **)(iVar2 + 4))(param_1,param_2);
      if (iVar2 == 0) {
        return 0;
      }
      disableIRQinterrupts();
      *(int *)(iVar1 + 0x40) = param_3;
      enableIRQinterrupts();
      return iVar2;
    }
  }
  return -0x16;
}
