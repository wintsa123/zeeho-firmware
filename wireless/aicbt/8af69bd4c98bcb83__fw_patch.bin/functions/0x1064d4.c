// 功能：应答事件 7 后从固定上下文读取命令、长度和数据指针，处理后释放并清空非空缓冲，再调用结束回调。
// 名称：FUN_001064d4
// 地址：0x1064d4
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001064d4(void)

{
  int iVar1;

  func_0x000829a0(7);
  iVar1 = _DAT_00106500;
  FUN_001061a4(*(undefined2 *)(_DAT_00106500 + 8),*(undefined1 *)(_DAT_00106500 + 10),
                  *(undefined4 *)(_DAT_00106500 + 4));
  if (*(int *)(iVar1 + 4) != 0) {
    func_0x00082294();
    *(undefined4 *)(iVar1 + 4) = 0;
  }
  (*_DAT_00106504)(_DAT_00106500);
  return;
}
