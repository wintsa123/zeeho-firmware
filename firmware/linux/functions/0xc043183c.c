// 功能：等待异步域中目标 cookie 完成：循环比较 lowest_in_progress 与目标值，未完成时登记等待项并 schedule，完成后返回。
// 名称：async_synchronize_cookie_domain
// 地址：0xc043183c
// 组件：Linux
// 反编译器：Ghidra 12.2

void async_synchronize_cookie_domain(uint param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  bool bVar2;
  undefined8 uVar3;
  undefined1 auStack_38 [12];
  undefined1 auStack_2c [20];

  if ((DAT_c0836020 != '\0') && (DAT_c0800804 == 0)) {
    ktime_get(auStack_38);
  }
  uVar3 = lowest_in_progress(param_3);
  uVar1 = (uint)((ulonglong)uVar3 >> 0x20);
  bVar2 = param_2 <= uVar1;
  if (uVar1 == param_2) {
    bVar2 = param_1 <= (uint)uVar3;
  }
  if (!bVar2) {
    init_wait_entry(auStack_2c,0);
    while( true ) {
      prepare_to_wait_event(&DAT_c0809268,auStack_2c,2);
      uVar3 = lowest_in_progress(param_3);
      uVar1 = (uint)((ulonglong)uVar3 >> 0x20);
      bVar2 = param_2 <= uVar1;
      if (uVar1 == param_2) {
        bVar2 = param_1 <= (uint)uVar3;
      }
      if (bVar2) break;
      schedule();
    }
    finish_wait(&DAT_c0809268,auStack_2c);
  }
  if ((DAT_c0836020 == '\0') || (DAT_c0800804 != 0)) {
    return;
  }
  ktime_get(auStack_38);
  return;
}
