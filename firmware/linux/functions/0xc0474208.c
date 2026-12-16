// 功能：overcommit_kbytes 的 sysctl 处理器：写入后清零 overcommit_ratio。
// 名称：overcommit_kbytes_handler
// 地址：0xc0474208
// 组件：Linux
// 反编译器：Ghidra 12.2

void overcommit_kbytes_handler(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = proc_doulongvec_minmax();
  if (iVar1 == 0 && param_2 != 0) {
    DAT_c080090c = 0;
  }
  return;
}
