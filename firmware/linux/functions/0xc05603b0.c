// 功能：设置控制台调色板：检查 console 锁后调用驱动 set_palette 回调。
// 名称：set_palette
// 地址：0xc05603b0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void set_palette(int param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  iVar1 = is_console_locked();
  if (_DAT_c083a4c4 == 0 && iVar1 == 0) {
    warn_slowpath_null("drivers/tty/vt/vt.c",0xf8e);
  }
  if ((*(char *)(param_1 + 0xdc) == '\x01') ||
     (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0xd0) + 0x40),
     UNRECOVERED_JUMPTABLE == (code *)0x0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc05603f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,&DAT_c06ed52c);
  return;
}
