// 功能：写入采样延迟：把毫秒值乘 1000 与 class 最小延迟比较，通过后调用 delay 回调并保存延迟到 class+0x44。
// 名称：sensors_delay_store
// 地址：0xc06135f0
// 组件：Linux
// 反编译器：Ghidra 12.2

int sensors_delay_store(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iStack_14;

  iVar2 = *(int *)(param_1 + 0x4c);
  iStack_14 = 0;
  iVar1 = _kstrtoul(param_3,10,&iStack_14);
  if (iVar1 == 0) {
    if ((uint)(iStack_14 * 1000) < *(uint *)(iVar2 + 0x2c)) {
      dev_err(param_1,"Invalid value of delay, delay=%ld\n",iStack_14);
      iVar1 = -0x16;
    }
    else if (*(code **)(iVar2 + 0x70) == (code *)0x0) {
      dev_err(param_1,"Invalid sensor class delay handle\n");
      iVar1 = -0x16;
    }
    else {
      iVar1 = (**(code **)(iVar2 + 0x70))(iVar2);
      if (iVar1 == 0) {
        *(int *)(iVar2 + 0x44) = iStack_14;
        iVar1 = param_4;
      }
    }
  }
  return iVar1;
}
