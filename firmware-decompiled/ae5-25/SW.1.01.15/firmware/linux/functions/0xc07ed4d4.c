// 功能：将调用转交给 kstrtobool。
// 名称：early_evtstrm_cfg
// 地址：0xc07ed4d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void early_evtstrm_cfg(undefined4 param_1)

{
  kstrtobool(param_1,&DAT_c082cde4);
  return;
}
