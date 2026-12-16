// 功能：打印 oops 结束标记：初始化并递增随机生成的 trace ID，以 64 位十六进制通过 printk 输出结束行。
// 名称：print_oops_end_marker
// 地址：0xc041f150
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void print_oops_end_marker(void)

{
  int extraout_r1;
  int iVar1;
  bool bVar2;

  if (_DAT_c0837bc0 == 0 && _DAT_c0837bc4 == 0) {
    get_random_bytes(&DAT_c0837bc0,8);
    iVar1 = extraout_r1;
  }
  else {
    bVar2 = 0xfffffffe < _DAT_c0837bc0;
    _DAT_c0837bc0 = _DAT_c0837bc0 + 1;
    iVar1 = _DAT_c0837bc4;
    _DAT_c0837bc4 = _DAT_c0837bc4 + (uint)bVar2;
  }
  printk(&DAT_c074ce78,iVar1,_DAT_c0837bc0,_DAT_c0837bc4);
  return;
}
