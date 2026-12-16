// 功能：加密引擎省电控制：参数 0 写 f0800018=0x80000 并写 f0800f18=0x20000000；参数 1 写 f0800018=0x80008；其他打印 f0800018 返回 1。
// 名称：psu_system_crypto_engine_q
// 地址：0xc041afa8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 psu_system_crypto_engine_q(int param_1)

{
  if (param_1 == 0) {
    _DAT_f0800018 = 0x80000;
    _DAT_f0800f18 = 0x20000000;
    return 0;
  }
  if (param_1 == 1) {
    _DAT_f0800018 = 0x80008;
    return 0;
  }
  printk(&DAT_c074c4e0,"psu_system_crypto_engine_q",0x221,_DAT_f0800018);
  return 1;
}
