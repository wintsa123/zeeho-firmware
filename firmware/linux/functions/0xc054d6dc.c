// 功能：释放时钟 enable 锁并恢复中断：核对当前中断状态与保存的 clk_enable_lock_flags 是否一致（不一致告警）、检测解锁时锁计数为 0 的不平衡（告警），递减锁计数，归零时清除保存的标志，最后恢复中断。
// 名称：clk_enable_unlock
// 地址：0xc054d6dc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void clk_enable_unlock(void)

{
  undefined4 in_r3;
  undefined4 uStack_10;

  uStack_10 = in_r3;
  if ((*(int *)(((uint)&uStack_10 & 0xffffe000) + 0xc) != _DAT_c0848184) && (DAT_c08347de == '\0'))
  {
    DAT_c08347de = '\x01';
    warn_slowpath_null("drivers/clk/clk.c",0x8c);
  }
  if (_DAT_c0848188 == 0) {
    if (DAT_c08347df != '\0') {
      _DAT_c0848188 = 0xffffffff;
      return;
    }
    DAT_c08347df = '\x01';
    warn_slowpath_null("drivers/clk/clk.c",0x8d);
  }
  _DAT_c0848188 = _DAT_c0848188 + -1;
  if (_DAT_c0848188 == 0) {
    _DAT_c0848184 = 0;
  }
  return;
}
