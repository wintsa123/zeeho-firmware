// 功能：解析 CMA 预留区的启动参数：用 memparse 读取大小，遇 @ 时再解析起始地址和可选的结束地址，并保存到全局 CMA 参数。
// 名称：early_cma
// 地址：0xc07ebd54
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 early_cma(char *param_1)

{
  char *apcStack_14 [2];

  apcStack_14[0] = param_1;
  DAT_c0821ae4 = memparse(param_1,apcStack_14);
  if (*apcStack_14[0] == '@') {
    _DAT_c0849800 = memparse(apcStack_14[0] + 1,apcStack_14);
    if (*apcStack_14[0] == '-') {
      _DAT_c0849804 = memparse(apcStack_14[0] + 1,apcStack_14);
    }
    else {
      _DAT_c0849804 = _DAT_c0849800 + DAT_c0821ae4;
    }
  }
  return 0;
}
