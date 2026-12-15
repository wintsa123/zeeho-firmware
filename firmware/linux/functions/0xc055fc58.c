// 功能：执行屏幕消隐：检查锁，保存屏幕、隐藏光标、调用驱动的 blank 回调并启动消隐定时器，发送 VT_EVENT_BLANK 事件。
// 名称：do_blank_screen
// 地址：0xc055fc58
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void do_blank_screen(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(&DAT_c0848738 + _DAT_c084861c * 0x14);
  iVar1 = is_console_locked();
  if (_DAT_c083a4c4 == 0 && iVar1 == 0) {
    warn_slowpath_null("drivers/tty/vt/vt.c",0xeee);
  }
  iVar1 = _DAT_c0848618;
  if (_DAT_c0848618 == 0) {
    if (param_1 != 0) {
      hide_cursor(iVar2);
      save_screen(iVar2);
      (**(code **)(*(int *)(iVar2 + 0xd0) + 0x28))(iVar2,0xffffffff,1);
      _DAT_c0848df4 = iVar1;
      _DAT_c0848618 = _DAT_c084861c + 1;
      set_origin(iVar2);
      return;
    }
    if (_DAT_c0848df4 == 1) {
      _DAT_c0848df4 = param_1;
      if (*(char *)(iVar2 + 0xdc) != '\0') {
        _DAT_c0848618 = _DAT_c084861c + 1;
        return;
      }
      hide_cursor(iVar2);
      del_timer(&DAT_c081e7d8);
      _DAT_c0848dfc = param_1;
      save_screen(iVar2);
      iVar1 = 1;
      if (_DAT_c0848e00 == 0) {
        iVar1 = _DAT_c0848df8 + 1;
      }
      iVar1 = (**(code **)(*(int *)(iVar2 + 0xd0) + 0x28))(iVar2,iVar1,0);
      _DAT_c0848618 = _DAT_c084861c + 1;
      if (iVar1 != 0) {
        set_origin(iVar2);
      }
      if ((_DAT_c0848e04 == (code *)0x0) || (iVar1 = (*_DAT_c0848e04)(1), iVar1 == 0)) {
        if ((_DAT_c0848e00 != 0) && (_DAT_c0848df8 != 0)) {
          _DAT_c0848df4 = 2;
          mod_timer(&DAT_c081e7d8,_DAT_c0848e00 + -30000);
        }
        vt_event_post(2,*(undefined2 *)(iVar2 + 0xa8));
        return;
      }
    }
  }
  else if (_DAT_c0848df4 == 2) {
    _DAT_c0848df4 = 0;
                    /* WARNING: Could not recover jumptable at 0xc055fcdc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(iVar2 + 0xd0) + 0x28))(iVar2,_DAT_c0848df8 + 1);
    return;
  }
  return;
}
