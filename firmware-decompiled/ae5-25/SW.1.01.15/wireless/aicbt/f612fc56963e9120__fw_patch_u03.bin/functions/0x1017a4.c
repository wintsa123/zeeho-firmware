// 功能：按输入 1 或 2 选择两次间接调用的参数顺序，对基址 0x50011000 的掩码 2 和 0x2000 执行配对设置。
// 名称：FUN_001017a4
// 地址：0x1017a4
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001017a4(int param_1)

{
  if (param_1 == 1) {
    (*_DAT_000001d4)(0x50011000,2,2);
    (*_DAT_000001d4)(0x50011000,0,0x2000);
  }
  else if (param_1 == 2) {
    (*_DAT_000001d4)(0x50011000,0x2000,0x2000);
    (*_DAT_000001d4)(0x50011000,0,2);
  }
  return;
}
