// 功能：启动控制台：down console_sem，清除停止标志并 console_unlock 恢复日志输出。
// 名称：console_start
// 地址：0xc043de88
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void console_start(int param_1)

{
  down(&DAT_c080a5c8);
  if (_DAT_c08397d4 == 0) {
    _DAT_c08397d8 = 1;
    _DAT_c08397dc = 1;
  }
  *(ushort *)(param_1 + 0x28) = *(ushort *)(param_1 + 0x28) | 4;
  console_unlock();
  return;
}
