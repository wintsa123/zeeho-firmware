// 功能：仅在对象 +0x4e 为零时撤下记录并执行调度窗口重排。
// 名称：FUN_00104ac4
// 地址：0x104ac4
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

void FUN_00104ac4(int param_1)

{
  if (*(char *)(param_1 + 0x4e) == '\0') {
    func_0x000d68b0(param_1,0);
    FUN_001044a4();
  }
  return;
}
