// 功能：将调用转交给 scnprintf。
// 名称：__modver_version_show
// 地址：0xc042f65c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __modver_version_show(int param_1,undefined4 param_2,undefined4 param_3)

{
  scnprintf(param_3,0x1000,"%s\n",*(undefined4 *)(param_1 + 0x20));
  return;
}
