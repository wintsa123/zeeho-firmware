// 功能：外部中断 52 入口，处理串口接收字节和发送队列，更新传输状态并按需停止发送中断。
// 名称：entry_0803b220
// 地址：0x803b220
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_0803b220(void)

{
  int iVar1;
  undefined1 local_a;
  undefined1 local_9 [5];

  local_9[0] = 0;
  local_a = 0;
  iVar1 = FUN_08012f28(0x40004c00,0x50305);
  if (iVar1 != 0) {
    local_9[0] = FUN_08012ea8(0x40004c00);
    FUN_0802049a(0x20009a38,local_9,1);
  }
  iVar1 = FUN_08012f28(0x40004c00,0x70307);
  if (iVar1 != 0) {
    iVar1 = FUN_0802055e(0x20009a48,1);
    DAT_20009a54 = 0;
    if (iVar1 == 0) {
      iVar1 = FUN_0802050a(0x20009a48,&local_a,1);
      if (iVar1 == 0) {
        FUN_08012ea0(0x40004c00,local_a);
        DAT_20009a54 = 1;
        _DAT_20009234 = 0;
      }
      else {
        DAT_20009a44 = 0;
        _DAT_20009234 = 0;
        FUN_08012f0c(0x40004c00,0x307);
      }
    }
  }
  return;
}
