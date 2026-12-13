// 功能：功能未能确认；可见将 0 写入 *DAT_801164fc 的操作。
// 名称：FUN_801164c4
// 地址：0x801164c4
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_801164c4(undefined1 param_1)

{
  undefined1 auStack_10 [3];
  undefined1 local_d;

  (*DAT_801164f4)(0x200e,auStack_10);
  local_d = param_1;
  (*DAT_801164f8)(0xe,auStack_10,4);
  *DAT_801164fc = 0;
                    /* WARNING: Treating indirect jump as return */
  return;
}
