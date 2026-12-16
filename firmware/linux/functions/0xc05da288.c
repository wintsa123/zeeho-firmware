// 功能：IAP+EAN 复合设备的 poll 回调：注册上层等待队列，关闭中断检查 EAN 请求链表并返回 0x41/0x1000 事件位。
// 名称：iap_ean_poll
// 地址：0xc05da288
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint iap_ean_poll(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  code *pcVar2;

  if ((param_2 != (undefined4 *)0x0) && (pcVar2 = (code *)*param_2, pcVar2 != (code *)0x0)) {
    (*pcVar2)(param_1,0xc084a810,param_2,pcVar2,param_4);
  }
  disableIRQinterrupts();
  if (_DAT_c084a830 == &DAT_c084a830) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0x41;
  }
  if (*_DAT_c084a838 == 0) {
    return uVar1 | 0x1000;
  }
  return uVar1;
}
