// 功能：功能未能确认；可见对 wake_q_add、wake_up_q 的调用。
// 名称：__mutex_unlock_slowpath
// 地址：0xc06cdca8
// 组件：Linux
// 反编译器：Ghidra 12.2

void __mutex_unlock_slowpath(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uStack_10;
  undefined1 *puStack_c;

  puStack_c = (undefined1 *)&uStack_10;
  *param_1 = 1;
  uStack_10 = 1;
  puVar1 = &uStack_10;
  if (param_1 + 1 != (undefined4 *)param_1[1]) {
    wake_q_add(&uStack_10,*(undefined4 *)(param_1[1] + 8));
    puVar1 = (undefined4 *)puStack_c;
  }
  puStack_c = (undefined1 *)puVar1;
  wake_up_q(&uStack_10);
  return;
}
