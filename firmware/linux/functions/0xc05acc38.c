// 功能：写入 cached_data。
// 名称：write_cached_data
// 地址：0xc05acc38
// 组件：Linux
// 反编译器：Ghidra 12.2

int write_cached_data(int param_1)

{
  int iVar1;

  if (*(int *)(param_1 + 0x78) != 2) {
    return 0;
  }
  iVar1 = erase_write(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x70),
                      *(undefined4 *)(param_1 + 0x74),*(undefined4 *)(param_1 + 0x6c));
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x78) = 0;
  }
  return iVar1;
}
