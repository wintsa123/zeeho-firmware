// 功能：应答事件 7 后从固定上下文读取命令、长度和数据指针，处理后释放并清空非空缓冲，再调用结束回调。
// 名称：FUN_001074ec
// 地址：0x1074ec
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001074ec(void)

{
  int iVar1;

  func_0x000829e0(7);
  iVar1 = _DAT_00107518;
  FUN_001071a8(*(undefined2 *)(_DAT_00107518 + 8),*(undefined1 *)(_DAT_00107518 + 10),
                  *(undefined4 *)(_DAT_00107518 + 4));
  if (*(int *)(iVar1 + 4) != 0) {
    func_0x000822d4();
    *(undefined4 *)(iVar1 + 4) = 0;
  }
  (*_DAT_0010751c)(_DAT_00107518);
  return;
}
