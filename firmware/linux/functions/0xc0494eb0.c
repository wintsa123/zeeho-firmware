// 功能：字符设备号探测：请求加载 char-major-X-Y 模块，失败后回退请求 char-major-X，返回 0
// 名称：base_probe
// 地址：0xc0494eb0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 base_probe(uint param_1)

{
  int iVar1;

  iVar1 = __request_module(1,"char-major-%d-%d",param_1 >> 0x14,param_1 & 0xfffff);
  if (0 < iVar1) {
    __request_module(1,"char-major-%d",param_1 >> 0x14);
  }
  return 0;
}
