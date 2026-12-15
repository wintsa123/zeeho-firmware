// 功能：只读文件的 mmap 回调：要求 VMA 带 VM_SHARED|VM_MAYWRITE 标志，随后与通用文件映射相同的校验/atime/vm_ops 设置。
// 名称：generic_file_readonly_mmap
// 地址：0xc0461cf0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 generic_file_readonly_mmap(int param_1,int param_2)

{
  if ((*(uint *)(param_2 + 0x28) & 0x28) == 0x28) {
    return 0xffffffea;
  }
  if (*(int *)(*(int *)(*(int *)(param_1 + 0x8c) + 0x2c) + 4) == 0) {
    return 0xfffffff8;
  }
  if (-1 < *(int *)(param_1 + 0x1c) << 0xd) {
    touch_atime(param_1 + 8);
  }
  *(undefined **)(param_2 + 0x48) = &DAT_c06d1500;
  return 0;
}
