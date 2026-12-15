// 功能：按 0x2001 掩码决定是否重试待提交的配置，在模式 3、4 下设置下一阶段标志 0x8000。
// 名称：entry_00105e38
// 地址：0x105e38
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00105e38(void)

{
  if ((_DAT_00169548 & 0x2001) == 0) {
    do {
      FUN_00101698(0,DAT_0010c388);
      func_0x000829fc();
    } while (DAT_0010c38c == 1);
  }
  if (DAT_0010bd98 - 3U < 2) {
    _DAT_00169548 = _DAT_00169548 | 0x8000;
  }
  return;
}
