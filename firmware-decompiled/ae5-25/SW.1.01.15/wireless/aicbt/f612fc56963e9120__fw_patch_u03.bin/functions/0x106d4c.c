// 功能：使能标记有效且任一输入非零时先执行两次准备调用，再轮询 0x40506030 直到位 6 置位。
// 名称：entry_00106d4c
// 地址：0x106d4c
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00106d4c(int param_1,int param_2)

{
  if ((DAT_0016955b != '\0') && ((param_1 != 0 || (param_2 != 0)))) {
    func_0x00087ddc(1);
    func_0x0008b834();
  }
  do {
  } while ((_DAT_40506030 & 0x40) == 0);
  return;
}
