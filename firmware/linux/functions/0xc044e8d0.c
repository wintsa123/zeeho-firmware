// 功能：新旧时钟事件设备交换：旧设备切到 shutdown 并移入非活动链表；新设备切到 oneshot 模式，并把到期时间置为无效值。
// 名称：clockevents_exchange_device
// 地址：0xc044e8d0
// 组件：Linux
// 反编译器：Ghidra 12.2

void clockevents_exchange_device(int param_1,int param_2)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;

  if (param_1 != 0) {
    module_put(*(undefined4 *)(param_1 + 0x80));
    clockevents_switch_state(param_1,0);
    iVar3 = *(int *)(param_1 + 0x78);
    piVar2 = *(int **)(param_1 + 0x7c);
    *(int **)(iVar3 + 4) = piVar2;
    *piVar2 = iVar3;
    iVar3 = DAT_c0816a74;
    piVar2 = (int *)(DAT_c0816a74 + 4);
    DAT_c0816a74 = param_1 + 0x78;
    *piVar2 = param_1 + 0x78;
    *(int *)(param_1 + 0x78) = iVar3;
    *(int **)(param_1 + 0x7c) = &DAT_c0816a74;
  }
  if (param_2 != 0) {
    if (*(int *)(param_2 + 0x30) != 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc044e926);
      (*pcVar1)();
    }
    clockevents_switch_state(param_2,1);
    *(undefined4 *)(param_2 + 0x10) = 0xffffffff;
    *(undefined4 *)(param_2 + 0x14) = 0x7fffffff;
  }
  return;
}
