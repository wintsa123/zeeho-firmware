// 功能：外部中断 37 入口，处理串口收发，将接收字节放入缓存，按发送队列状态继续发送或停止发送中断。
// 名称：entry_0803b0dc
// 地址：0x803b0dc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_0803b0dc(void)

{
  int iVar1;
  undefined1 local_a;
  undefined1 local_9 [5];

  local_9[0] = 0;
  local_a = 0;
  iVar1 = FUN_08012f28(0x40013800,0x50305);
  if (iVar1 != 0) {
    local_9[0] = FUN_08012ea8(0x40013800);
    FUN_0802049a(0x2000049c,local_9,1);
  }
  iVar1 = FUN_08012f28(0x40013800,0x70307);
  if ((iVar1 != 0) && (iVar1 = FUN_0802055e(0x20004510,1), iVar1 == 0)) {
    iVar1 = FUN_0802050a(0x20004510,&local_a,1);
    if (iVar1 == 0) {
      FUN_08012ea0(0x40013800,local_a);
      _DAT_2000450e = 0;
    }
    else {
      DAT_2000450d = 0;
      FUN_08012f0c(0x40013800,0x307);
    }
  }
  return;
}
