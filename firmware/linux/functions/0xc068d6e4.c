// 功能：向 KM 广播 SA 状态事件：遍历 KM 列表调用 state_notify 回调。
// 名称：km_state_notify
// 地址：0xc068d6e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void km_state_notify(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  code *pcVar1;
  undefined4 *puVar2;

  puVar2 = DAT_c08321d8;
  if ((undefined4 **)DAT_c08321d8 != &DAT_c08321d8) {
    do {
      pcVar1 = (code *)puVar2[3];
      if (pcVar1 != (code *)0x0) {
        (*pcVar1)(param_1,param_2,param_3,pcVar1,param_4);
        param_3 = extraout_r2;
      }
      puVar2 = (undefined4 *)*puVar2;
    } while ((undefined4 **)puVar2 != &DAT_c08321d8);
  }
  return;
}
