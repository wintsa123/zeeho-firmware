// 功能：尝试把指定 clocksource 切换为当前时间源：先前推计时并持有模块引用，安装成功后释放旧时钟源、刷新 timekeeper 并通知 tick。
// 名称：timekeeping_notify
// 地址：0xc0449ec4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 timekeeping_notify(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (_DAT_c0840908 == param_1) {
    uVar1 = 0;
  }
  else {
    disableIRQinterrupts();
    disableIRQinterrupts();
    _DAT_c0840900 = _DAT_c0840900 + 1;
    timekeeping_forward_now_constprop_0();
    iVar2 = try_module_get(*(undefined4 *)(param_1 + 0x54));
    if (iVar2 != 0) {
      if ((*(code **)(param_1 + 0x40) == (code *)0x0) ||
         (iVar2 = (**(code **)(param_1 + 0x40))(param_1), iVar2 == 0)) {
        iVar2 = _DAT_c0840908;
        tk_setup_internals_constprop_0(param_1);
        if (*(code **)(iVar2 + 0x44) != (code *)0x0) {
          (**(code **)(iVar2 + 0x44))(iVar2);
        }
        module_put(*(undefined4 *)(iVar2 + 0x54));
      }
      else {
        module_put(*(undefined4 *)(param_1 + 0x54));
      }
    }
    timekeeping_update(&DAT_c0840908,7);
    _DAT_c0840900 = _DAT_c0840900 + 1;
    tick_clock_notify();
    uVar1 = 0;
    if (_DAT_c0840908 != param_1) {
      uVar1 = 0xffffffff;
    }
  }
  return uVar1;
}
