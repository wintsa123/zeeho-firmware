// 功能：退出调试控制台：恢复活动控制台、切换标记、消隐状态和 display 状态，再调用驱动的 debug_leave 回调。
// 名称：con_debug_leave
// 地址：0xc055f780
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 con_debug_leave(void)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;

  iVar1 = _DAT_c0848720 * 0x14;
  _DAT_c0848728 = _DAT_c0848724;
  _DAT_c0848618 = _DAT_c0848734;
  _DAT_c084861c = _DAT_c0848720;
  DAT_c081e7cc = _DAT_c084872c;
  *(char *)(*(int *)(&DAT_c0848738 + iVar1) + 0xdc) = (char)_DAT_c0848730;
  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(*(int *)(&DAT_c0848738 + iVar1) + 0xd0) + 100);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0xc055f7cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*UNRECOVERED_JUMPTABLE)();
  return uVar2;
}
