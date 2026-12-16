// 功能：通知 KM 某 SA 已过期：按过期事件格式调用 state_notify，返回回调结果。
// 名称：km_state_expired
// 地址：0xc068d70c
// 组件：Linux
// 反编译器：Ghidra 12.2

void km_state_expired(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 auStack_24 [2];
  undefined4 uStack_1c;
  undefined4 uStack_18;

  uStack_18 = 0x18;
  puVar1 = DAT_c08321d8;
  auStack_24[0] = param_2;
  uStack_1c = param_3;
  if ((undefined4 **)DAT_c08321d8 != &DAT_c08321d8) {
    do {
      if ((code *)puVar1[3] != (code *)0x0) {
        (*(code *)puVar1[3])(param_1,auStack_24);
      }
      puVar1 = (undefined4 *)*puVar1;
    } while ((undefined4 **)puVar1 != &DAT_c08321d8);
  }
  return;
}
