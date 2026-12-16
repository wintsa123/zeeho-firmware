// 功能：将调用转交给 disk_name。
// 名称：bdevname
// 地址：0xc05263c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void bdevname(int param_1,undefined4 param_2)

{
  disk_name(*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x168),
            param_2);
  return;
}
