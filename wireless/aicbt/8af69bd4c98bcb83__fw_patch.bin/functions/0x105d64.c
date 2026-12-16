// 功能：使能标记有效且任一输入非零时先执行两次准备调用，再轮询 0x40506030 直到位 6 置位。
// 名称：entry_00105d64
// 地址：0x105d64
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00105d64(int param_1,int param_2)

{
  if ((DAT_0016954f != '\0') && ((param_1 != 0 || (param_2 != 0)))) {
    func_0x00087d9c(1);
    func_0x0008b7f0();
  }
  do {
  } while ((_DAT_40506030 & 0x40) == 0);
  return;
}
