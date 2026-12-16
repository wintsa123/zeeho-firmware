// 功能：检查 BPF 程序数组兼容性：program 尚未记录基准时写入数组的 type/expected_attach_type 等信息，之后判断是否与基准一致。
// 名称：bpf_prog_array_compatible
// 地址：0xc045ebc8
// 组件：Linux
// 反编译器：Ghidra 12.2

bool bpf_prog_array_compatible(int param_1,int param_2)

{
  bool bVar1;

  if (*(int *)(param_1 + 0x88) == 0) {
    *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_2 + 8);
    *(byte *)(param_1 + 0x8c) = *(byte *)(param_2 + 2) & 1;
    return true;
  }
  if (*(int *)(param_1 + 0x88) == *(int *)(param_2 + 8)) {
    bVar1 = *(byte *)(param_1 + 0x8c) == (*(byte *)(param_2 + 2) & 1);
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
