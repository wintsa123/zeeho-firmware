// 功能：不需要写回的文件系统脏页标记：仅设置 PG_dirty 与 radix 树脏标签，不增加回写统计。
// 名称：__set_page_dirty_no_writeback
// 地址：0xc046a700
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __set_page_dirty_no_writeback(uint *param_1)

{
  uint *puVar1;
  uint uVar2;

  if ((int)(param_1[5] << 0x1f) < 0) {
    puVar1 = (uint *)(param_1[5] - 1);
  }
  else {
    puVar1 = param_1;
  }
  if ((int)(*puVar1 << 0x1b) < 0) {
    return 0;
  }
  if ((int)(param_1[5] << 0x1f) < 0) {
    param_1 = (uint *)(param_1[5] - 1);
  }
  disableIRQinterrupts();
  uVar2 = *param_1;
  *param_1 = uVar2 | 0x10;
  return ((uVar2 ^ 0x10) & 0x1f) >> 4;
}
