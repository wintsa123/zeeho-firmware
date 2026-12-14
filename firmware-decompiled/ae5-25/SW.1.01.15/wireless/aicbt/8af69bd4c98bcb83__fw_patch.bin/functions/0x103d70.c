// 功能：仅在 +0x4a 状态为零时撤下当前记录并重新计算调度时点。
// 名称：FUN_00103d70
// 地址：0x103d70
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

void FUN_00103d70(int param_1)

{
  if (*(char *)(param_1 + 0x4a) == '\0') {
    func_0x000d65c8(param_1,0);
    FUN_001038c4();
  }
  return;
}
