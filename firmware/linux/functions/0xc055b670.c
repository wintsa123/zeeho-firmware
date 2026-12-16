// 功能：按次设备号低 7 位定位 virtual console：0 取当前活跃控制台，否则取 vc_cons[i-1]，并通过输出参数标记是否为活跃控制台。
// 名称：vcs_vc
// 地址：0xc055b670
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 vcs_vc(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;

  uVar2 = *(uint *)(param_1 + 0x2c);
  iVar1 = is_console_locked();
  uVar2 = uVar2 & 0x7f;
  if (_DAT_c083a4c4 == 0 && iVar1 == 0) {
    warn_slowpath_null("drivers/tty/vt/vc_screen.c",0x90);
  }
  iVar1 = _DAT_c084861c;
  if (uVar2 == 0) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = 1;
    }
  }
  else {
    iVar1 = uVar2 - 1;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = 0;
    }
  }
  return *(undefined4 *)(&DAT_c0848738 + iVar1 * 0x14);
}
